// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e5d20, Main, Main::Function65a210, g_main3230530: GUESS(low) STANDIN
#pragma once

// A call-only view; only the method this unit calls is declared.
class Main
{
public:
    void Function65a210();  // callee at 0x65a210, not compared here
};

extern Main* g_main3230530;  // global pointer at 0x3230530

void Function6e5d20();
