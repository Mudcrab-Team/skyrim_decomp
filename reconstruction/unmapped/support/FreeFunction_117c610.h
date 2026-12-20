// Source exposure: mixed (community-generated CrashLogger names; the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function117c610, HeapRoot::Function117c590, g_heapRoot333fdf0: GUESS(low)
// HeapRoot, HeapRoot::DestroyArena: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// A call-only view shared by the units that call into it; only called methods are declared.
class HeapRoot
{
public:
    void Function117c590();  // callee at 0x117c590, not compared here
    void DestroyArena();  // callee at 0x117ce90, not compared here
};

extern HeapRoot* g_heapRoot333fdf0;  // global pointer at 0x333fdf0

void Function117c610();
