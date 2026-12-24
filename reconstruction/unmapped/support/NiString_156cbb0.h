// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/conditions/ConditionFunctions_32fd30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiString_156cbb0::ToBool.
// len, ws, i, p, c, s: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// NiString_156cbb0::ToBool, m_kHandle, b: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// NiString_156cbb0: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// StringHeader_156cbb0::length: GUESS(low); the length kept in front of the text
// StringHeader_156cbb0: STANDIN GUESS(low); the length kept in front of the text
// lhs, rhs, count, text: GUESS(low); names chosen here
// strlen: GUESS(low); the C runtime string length function
// _strnicmp: OBSERVED; the C runtime function, reached through its thunk
// g_string1836cb8, g_string1836cb0: from skyrim_shared/conditions/ConditionFunctions_32fd30.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/conditions/ConditionFunctions_32fd30.h"

// The C runtime comparison of at most count characters, ignoring case.
extern "C" int __cdecl _strnicmp(const char* lhs, const char* rhs, std::size_t count);
extern "C" std::size_t __cdecl strlen(const char* text);

// The header stored in front of the text.
struct StringHeader_156cbb0
{
    std::size_t length;  // 00
};

// Partial view of NiString: m_kHandle.
struct NiString_156cbb0
{
    // Skips leading tabs and spaces, then reads the four characters there as one of two words: stores true or false in b and
    // returns true; returns false when fewer than four characters remain or neither word matches.
    bool ToBool(bool& b) const;

    const char* m_kHandle;  // 00
};
