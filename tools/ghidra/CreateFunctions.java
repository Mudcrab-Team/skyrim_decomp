// Headless: create the functions the analysis missed at a list of start addresses, then let the
// headless run save the program (do NOT pass -readOnly, and run it on a private copy of the
// project, never on one another process reads). The list comes from
// `build_function_table.py --write-candidates`; it and the result file are derived from the
// program under analysis and must stay in a private directory.
//
// Script args: <list file> <result file>
//   list file    one `<rva> <source>` per line, processed in file order, `#` comments
//   result file  rva source outcome   (tab separated)
// Outcomes: created; created-after-clear (disassembly at the address first conflicted with a run of
// instructions that an earlier analysis decoded a few bytes later and that no function holds; that
// run and its error bookmarks were cleared); exists (a function starts there already); inside (an
// earlier function's body holds the address); mid-instruction; data (the analysis defined data
// there, which is left alone); no-disassembly; create-failed; not-executable.
// A line whose source is `fall-through` creates no function: the address continues the function
// before it (see `extend`), with outcomes extended; extended-after-clear; inside (a body already
// holds it); no-fall-through (the instruction before does not fall through to it); no-function;
// mid-instruction; data; no-disassembly; extend-failed.
// Ghidra's own body rules decide each function's extent.
// @category SkyrimResearch

import java.io.*;
import java.nio.file.*;
import java.util.*;

import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;

public class CreateFunctions extends GhidraScript {
    // An earlier analysis may have decoded a run of instructions that starts a few bytes after `a`
    // (inside the instruction that really starts at `a`), so disassembly at `a` conflicts. Clears
    // that run when no function holds any of it: the contiguous instructions from the first one
    // within 15 bytes after `a`, up to the first gap, function or 4096 bytes. Returns the bytes
    // cleared (0 when there is no such run).
    private long clearStrayRun(Address a) throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        Instruction ins = listing.getInstructionAfter(a);
        if (ins == null || ins.getMinAddress().subtract(a) > 15) return 0;
        Address start = ins.getMinAddress(), end = null;
        while (ins != null && fm.getFunctionContaining(ins.getMinAddress()) == null
                && ins.getMaxAddress().subtract(start) < 4096) {
            end = ins.getMaxAddress();
            Instruction next = listing.getInstructionAfter(end);
            if (next == null || !next.getMinAddress().equals(end.next())) break;
            ins = next;
        }
        if (end == null) return 0;
        clearListing(start, end);
        currentProgram.getBookmarkManager().removeBookmarks(new AddressSet(a, end), BookmarkType.ERROR, monitor);
        return end.subtract(start) + 1;
    }

    // A `fall-through` candidate continues the function before it: the instruction that ends right
    // before `a` falls through to `a` and a function holds it, but that function's body stops at
    // `a` (typically because disassembly there conflicted with a stray run). Disassembles at `a`,
    // clearing such a run if needed, and lets Ghidra recompute the owning function's body.
    private String extend(Address a) throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        if (fm.getFunctionContaining(a) != null) return "inside";
        Instruction prev = listing.getInstructionContaining(a.previous());
        if (prev == null || !a.equals(prev.getFallThrough())) return "no-fall-through";
        Function fn = fm.getFunctionContaining(prev.getMinAddress());
        if (fn == null) return "no-function";
        boolean cleared = false;
        if (listing.getInstructionAt(a) == null) {
            if (listing.getInstructionContaining(a) != null) return "mid-instruction";
            if (listing.getDefinedDataContaining(a) != null) return "data";
            disassemble(a);
            if (listing.getInstructionAt(a) == null) {
                if (clearStrayRun(a) == 0) return "no-disassembly";
                listing.clearCodeUnits(a, a, false);
                disassemble(a);
                if (listing.getInstructionAt(a) == null) return "no-disassembly";
                cleared = true;
            }
        }
        CreateFunctionCmd.fixupFunctionBody(currentProgram, fn, monitor);
        if (!fn.getBody().contains(a)) return "extend-failed";
        return cleared ? "extended-after-clear" : "extended";
    }

    private String create(Address a) throws Exception {
        FunctionManager fm = currentProgram.getFunctionManager();
        Listing listing = currentProgram.getListing();
        if (fm.getFunctionAt(a) != null) return "exists";
        if (fm.getFunctionContaining(a) != null) return "inside";
        MemoryBlock block = currentProgram.getMemory().getBlock(a);
        if (block == null || !block.isExecute()) return "not-executable";
        String created = "created";
        if (listing.getInstructionAt(a) == null) {
            if (listing.getInstructionContaining(a) != null) return "mid-instruction";
            if (listing.getDefinedDataContaining(a) != null) return "data";
            disassemble(a);
            if (listing.getInstructionAt(a) == null) {
                if (clearStrayRun(a) == 0) return "no-disassembly";
                listing.clearCodeUnits(a, a, false);
                disassemble(a);
                if (listing.getInstructionAt(a) == null) return "no-disassembly";
                created = "created-after-clear";
            }
        }
        return createFunction(a, null) != null && fm.getFunctionAt(a) != null ? created : "create-failed";
    }

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        long base = currentProgram.getImageBase().getOffset();
        Map<String, Integer> totals = new TreeMap<>();
        int before = currentProgram.getFunctionManager().getFunctionCount();
        try (PrintWriter out = new PrintWriter(new FileWriter(args[1]))) {
            for (String line : Files.readAllLines(Paths.get(args[0]))) {
                monitor.checkCancelled();
                line = line.trim();
                if (line.isEmpty() || line.startsWith("#")) continue;
                String[] p = line.split("\\s+");
                long rva = Long.decode(p[0]);
                String source = p.length > 1 ? p[1] : "list";
                Address at = toAddr(base + rva);
                String outcome = source.equals("fall-through") ? extend(at) : create(at);
                out.printf("0x%x\t%s\t%s%n", rva, source, outcome);
                totals.merge(source + " " + outcome, 1, Integer::sum);
            }
        }
        // Analyse the new code as Ghidra does after an interactive disassembly, so the new
        // functions carry the same references as the rest of the program.
        analyzeChanges(currentProgram);
        for (Map.Entry<String, Integer> e : totals.entrySet()) println("CreateFunctions: " + e.getKey() + " " + e.getValue());
        println("CreateFunctions: functions before " + before + " after "
                + currentProgram.getFunctionManager().getFunctionCount());
    }
}
