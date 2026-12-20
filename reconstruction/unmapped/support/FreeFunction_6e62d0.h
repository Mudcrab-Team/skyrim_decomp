// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e62d0, TES, TES::Function1a8210, g_tes32303b8: GUESS(low) STANDIN
#pragma once

// A call-only view; only the method this unit calls is declared.
class TES
{
public:
    void Function1a8210();  // callee at 0x1a8210, not compared here
};

extern TES* g_tes32303b8;  // global pointer at 0x32303b8

void Function6e62d0();
