// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona2aee0, Global3204b30, Global3204b30::Functioncf97f0, g_global3204b30: GUESS(low) STANDIN
#pragma once

// A call-only view; only the method this unit calls is declared.
class Global3204b30
{
public:
    void Functioncf97f0();  // callee at 0xcf97f0, not compared here
};

extern Global3204b30* g_global3204b30;  // global pointer at 0x3204b30

void Functiona2aee0();
