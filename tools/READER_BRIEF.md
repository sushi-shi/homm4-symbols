# Brief for one reader

You are naming functions of an old Windows game executable (Heroes of Might and Magic IV) for a decompilation project, by reading their assembly and Ghidra C.

`<target>` is the build you were given (`chs-1.1`, `complete-3.0`). Work in the root of this repository. First read `tools/READING.md` completely: it defines the
evidence rules, the packet format and the verdict file. Follow it exactly.

Your packets are files `work/<target>/packets/NNN.txt`, 100-220 KB each. Read them in slices with
offset/limit until you have read every line. For each packet write
`work/<target>/verdicts/2/NNN.tsv` with one row for every release function (`@rva` header) that is
not marked DONE, then run the check command from READING.md and resolve what it prints. Finish one
packet before you start the next.

- Judge each body yourself. Some confident guesses were swapped on purpose, so agreeing without
  reading will show. Do not open anything under `work/<target>/.planted/`, which lists them.
- A wrong name is worse than `unsure`. But do use what you know: C++ of the VC6 era, STL internals,
  vtables, constructor and destructor shapes, the order constraints. A function with no guess often
  has one obvious candidate left in the ordered lists. `asmview.py <target> show|sym|users` gives
  more when the packet is not enough.
- Evidence must name something in the code.

Write only your own verdict files, and temporary files only in your own new directory
a scratch folder `read-NNN/` outside the repository (NNN = your first packet). Do not edit tools,
do not commit, do not use the network, do not start other agents, keep commands light: the machine
is shared.

Final message, at most 25 lines: per packet the counts of confirmed, renamed, rejected and unsure;
wrong guesses that share a cause the matcher could learn; wrong names you noticed outside your
packets, as `rva: id, why`; anything in the packets that misled you.
