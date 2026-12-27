// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione35a20, StyledOwnerse35a20, data, count, a_items, a_tokens: GUESS(low) STANDIN
// StyleTokense35bf0: GUESS(low) STANDIN; declared in StyleTexte35bf0.h
// Ownere00740: GUESS(low) STANDIN; declared in Ownere00740_e00740.h
// g_text18426c0, g_text1a375d4: from unmapped/support/FreeFunction_e35bf0.h and thirdparty/scaleform/GASTextFormatObject_dc7db0.h, labelled there
#pragma once

#include <cstddef>

#include "thirdparty/scaleform/GASTextFormatObject_dc7db0.h"
#include "unmapped/support/FreeFunction_e35bf0.h"
#include "unmapped/support/Ownere00740_e00740.h"

// The items whose first state bit of the second kind a style value sets.
struct StyledOwnerse35a20
{
    Ownere00740** data;   // 00
    std::size_t   count;  // 08
};

// guess: for the italic flag. Handles a style value: one word sets it and one clears it for every item; other values change nothing.
void Functione35a20(void*, StyledOwnerse35a20* a_items, const StyleTokense35bf0* a_tokens);  // compared: 0xe35a20
