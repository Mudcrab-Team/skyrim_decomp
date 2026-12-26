// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bshavok/hkStringBuf_aad430.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkStringBuf_aad910::lastIndexOf.
// hkStringBuf_aad910::lastIndexOf, m_data, a_text, a_pattern, needle, startIndex, endIndex, result, found: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkStringBuf_aad910: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkStringBuf (bshavok/hkStringBuf_aad430.h): what the code uses
// FindText_b21700: GUESS(low); declared as in bshavok/hkbCompiledExpressionSet_b21700.h
#pragma once

// Partial view of hkStringBuf: m_data; the unknown members only keep the places.
struct hkStringBuf_aad910
{
    int lastIndexOf(const char* needle, int startIndex, int endIndex) const;

    char* m_data;  // 00
};

const char* FindText_b21700(const char* a_text, const char* a_pattern);  // callee at 0xaa5af0, declared only
