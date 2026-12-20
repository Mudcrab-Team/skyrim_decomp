// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona2acf0, ProcessLists, ProcessLists::Function785670, g_processLists219e570: GUESS(low) STANDIN
#pragma once

// A call-only view; only the method this unit calls is declared.
class ProcessLists
{
public:
    void Function785670();  // callee at 0x785670, not compared here
};

extern ProcessLists* g_processLists219e570;  // global pointer at 0x219e570

void Functiona2acf0();
