// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e5770, ProcessLists, ProcessLists::Function77bb40, g_processLists219e570: GUESS(low) STANDIN
#pragma once

// A call-only view; only the method this unit calls is declared.
class ProcessLists
{
public:
    void Function77bb40();  // callee at 0x77bb40, not compared here
};

extern ProcessLists* g_processLists219e570;  // global pointer at 0x219e570

void Function6e5770();
