// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names through the included header).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421c0000_6_o2.cpp:527
// CallText: declared in thirdparty/scaleform/CallText_dd5790.h
// CallTextHolder_d1d7a0, FreeText, a_text: GUESS(low) STANDIN
#pragma once

#include "CallText_dd5790.h"

// Owner of string handles that were made with new.
template <class T>
struct CallTextHolder_d1d7a0
{
    // Deletes one string handle.
    static void FreeText(T* a_text) { delete a_text; }
};
