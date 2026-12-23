// Name the current program and write the decompiled C of every function.
// Usage: DecompileAll.java <names.tsv> <out.c>
//   names.tsv: rva, kind (func|data), mangled name, conv ("fast" = debug __cdecl, release __fastcall)
// Meant for -readOnly runs: the analysed program is not changed on disk.
//@category homm4

import java.io.*;
import java.util.*;
import java.util.concurrent.*;

import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.cmd.label.DemanglerCmd;
import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.util.task.TaskMonitor;

public class DecompileAll extends GhidraScript {
	@Override
	protected void run() throws Exception {
		String[] args = getScriptArgs();
		long base = currentProgram.getImageBase().getOffset();
		Listing listing = currentProgram.getListing();
		SymbolTable st = currentProgram.getSymbolTable();
		int named = 0, fast = 0, failed = 0;
		// The list is authoritative for function starts: drop functions that start elsewhere (aligned
		// blocks mistaken for functions), then rebuild the bodies of the functions they had split.
		TreeSet<Long> starts = new TreeSet<>();
		try (BufferedReader r = new BufferedReader(new FileReader(args[0]))) {
			String line = r.readLine();
			while ((line = r.readLine()) != null) {
				String[] c = line.split("\t", -1);
				if (c[1].equals("func")) starts.add(Long.parseLong(c[0], 16));
			}
		}
		Set<Long> split = new TreeSet<>();
		List<Address> drop = new ArrayList<>();
		for (Function f : listing.getFunctions(true)) {
			long x = f.getEntryPoint().getOffset() - base;
			if (!f.isExternal() && x < starts.last() && !starts.contains(x) && starts.floor(x) != null) {
				drop.add(f.getEntryPoint());
				split.add(starts.floor(x));
			}
		}
		for (Address a : drop) listing.removeFunction(a);
		int made = 0;
		for (long x : starts) {
			Address a = toAddr(base + x);
			Instruction in = listing.getInstructionContaining(a);
			if (in != null && !in.getMinAddress().equals(a)) clearListing(in.getMinAddress(), in.getMaxAddress());
			if (listing.getInstructionAt(a) == null) disassemble(a);
			if (listing.getFunctionAt(a) == null) {
				if (new CreateFunctionCmd(a).applyTo(currentProgram)) made++;
			} else if (split.contains(x)) {
				CreateFunctionCmd.fixupFunctionBody(currentProgram, listing.getFunctionAt(a), monitor);
			}
		}
		println("dropped " + drop.size() + " false functions, rebuilt " + split.size() + ", created " + made);
		try (BufferedReader r = new BufferedReader(new FileReader(args[0]))) {
			String line = r.readLine();
			while ((line = r.readLine()) != null) {
				String[] c = line.split("\t", -1);
				Address a = toAddr(base + Long.parseLong(c[0], 16));
				if (c[2].isEmpty()) continue;
				try {
					Function f = listing.getFunctionAt(a);
					if (f != null) f.setName(c[2], SourceType.IMPORTED);
					else st.createLabel(a, c[2], SourceType.IMPORTED).setPrimary();
					if (c[2].startsWith("?")) new DemanglerCmd(a, c[2]).applyTo(currentProgram, monitor);
					f = listing.getFunctionAt(a);
					if (f != null && c[3].equals("fast") && !f.hasVarArgs()) {
						f.setCallingConvention("__fastcall");
						fast++;
					}
					named++;
				} catch (Exception e) {
					failed++;
				}
			}
		}
		println("named " + named + ", fastcall " + fast + ", failed " + failed);
		List<Function> all = new ArrayList<>();
		for (Function f : listing.getFunctions(true)) if (!f.isExternal()) all.add(f);
		int workers = 5;
		String[] out = new String[all.size()];
		ExecutorService pool = Executors.newFixedThreadPool(workers);
		List<Future<?>> jobs = new ArrayList<>();
		for (int w = 0; w < workers; w++) {
			final int k = w;
			jobs.add(pool.submit(() -> {
				DecompInterface d = new DecompInterface();
				DecompileOptions o = new DecompileOptions();
				o.setMaxWidth(140);
				d.setOptions(o);
				d.toggleSyntaxTree(false);
				d.openProgram(currentProgram);
				for (int i = k; i < out.length; i += workers) {
					DecompileResults res = d.decompileFunction(all.get(i), 30, TaskMonitor.DUMMY);
					DecompiledFunction df = res.getDecompiledFunction();
					out[i] = df == null ? "// failed: " + res.getErrorMessage() : df.getC();
				}
				d.dispose();
			}));
		}
		for (Future<?> j : jobs) j.get();
		pool.shutdown();
		int bad = 0;
		try (PrintWriter p = new PrintWriter(new BufferedWriter(new FileWriter(args[1])))) {
			for (int i = 0; i < out.length; i++) {
				if (out[i].startsWith("// failed")) bad++;
				p.println("//// " + Long.toHexString(all.get(i).getEntryPoint().getOffset() - base));
				p.println(out[i].strip());
			}
		}
		println("decompiled " + out.length + ", failed " + bad);
	}
}
