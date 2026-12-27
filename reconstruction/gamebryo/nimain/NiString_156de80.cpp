// Source exposure: mixed (through NiString_156cd80.h: what that header names; the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiString::Function156de80.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156de80 NiString::Function156de80
// CI hash: 0x156de80 ?Function156de80@NiString@@QEAAAEAV1@PEAD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_4_o2.cpp:352
// Adapted bodies: NiString::Function156de80, from src/f4staging/f4blk_142970000_4_o2.cpp (0x142974a10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// NiString: from NiString_156cd80.h, labelled there
// a_text: GUESS(low); names chosen here
// NiString::Function156de80: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named above
#include "NiString_156de80.h"

// Replaces the text by a copy of another one; the string's own text stays as it is.
NiString& NiString::Function156de80(char* a_text)
{
    if (a_text != m_kHandle) {
        Release(m_kHandle);
        m_kHandle = AllocateAndCopy(a_text);
        // NOTE: original records the length again, although AllocateAndCopy has just recorded it.
        CalcLength();
    }
    return *this;
}
