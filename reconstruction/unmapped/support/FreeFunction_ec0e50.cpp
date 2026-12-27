// Source exposure: mixed (names and body from the sibling decompilation; through BSStringT_3bacf0.h, FreeFunction_ec0f70.h and bscore/FreeFunction_ead250.h: what those headers name; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Join_ec0e50.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xec0e50 Join_ec0e50
// CI hash: 0xec0e50 ?Join_ec0e50@@YA_NPEBD0AEAVBSStringT_3bacf0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_5_o2.cpp:512
// Adapted bodies: Join_ec0e50, from src/f4staging/f4blk_141b40000_5_o2.cpp (0x141b456b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// uiStartLength, sdirPathEnd, bAddSlash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
// FindSeparator_ec1560: from FreeFunction_ec0f70.h, labelled there
// kSeparator_ead250: from bscore/FreeFunction_ead250.h, labelled there
// GetLength, Set, c_str: from unmapped/support/BSStringT_3bacf0.h, labelled there
// Set: from unmapped/support/FreeFunction_ec0f70.h, labelled there
#include "FreeFunction_ec0e50.h"

#include <cstdint>
#include <cstring>

#include "../../bscore/FreeFunction_ead250.h"
#include "BSStringT_3bacf0.h"
#include "FreeFunction_ec0f70.h"

// Joins a directory and the rest of a path, with a separator between them when the directory has more than one character and does not end in one.
bool Join_ec0e50(const char* apDirPathStart, const char* apDirPathEnd, BSStringT_3bacf0& arsReturnPath)
{
    const std::uint32_t uiStartLength = apDirPathStart ? static_cast<std::uint32_t>(std::strlen(apDirPathStart)) : 0;
    BSStringT_3bacf0    sdirPathEnd;
    sdirPathEnd.Set(apDirPathEnd);

    bool bAddSlash = false;
    if (apDirPathStart && uiStartLength > 1 && uiStartLength - 1 != FindSeparator_ec1560(apDirPathStart)) {
        bAddSlash = true;
    }

    arsReturnPath.Set(apDirPathStart);
    if (bAddSlash) {
        arsReturnPath += kSeparator_ead250;
    }
    arsReturnPath += sdirPathEnd.c_str();
    return arsReturnPath.GetLength() != 0;
}
