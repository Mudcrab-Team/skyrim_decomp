// Source exposure: mixed (the sibling momusdigital/f4_decomp@ac7151ed; through NiString_156cd80.h: what that header names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiString::operator= and NiString::AllocateAndCopy.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x156ddb0 NiString::operator=
// CI hash: 0x156ddb0 ??4NiString@@QEAAAEAV0@PEBD@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_4_o2.cpp:352
// Adapted bodies: NiString::operator= and NiString::AllocateAndCopy of NiString_156cd80.h, from src/f4staging/f4blk_142970000_4_o2.cpp (0x142974a10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "NiString_156ddb0.h"

// Replaces the text by a copy of a_text. Nothing changes when a_text is the text the string already holds.
NiString& NiString::operator=(const char* a_text)
{
    if (a_text != m_kHandle) {
        Release(m_kHandle);
        m_kHandle = AllocateAndCopy(a_text);
        // NOTE: original records the length again, although AllocateAndCopy has just recorded it.
        CalcLength();
    }
    return *this;
}
