// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona2ada0, ProcessLists, ProcessLists::Function7864c0, g_processLists219e570: GUESS(low) STANDIN
#pragma once

// A call-only view; only the method this unit calls is declared.
class ProcessLists
{
public:
    void Function7864c0();  // callee at 0x7864c0, not compared here
};

extern ProcessLists* g_processLists219e570;  // global pointer at 0x219e570

void Functiona2ada0();
