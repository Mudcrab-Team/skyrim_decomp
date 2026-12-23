// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/conditions/ConditionFunctions_32fd30.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: NiString_156cbb0::ToBool.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156cbb0 NiString_156cbb0::ToBool
// CI hash: 0x156cbb0 ?ToBool@NiString_156cbb0@@QEBA_NAEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_3_o2.cpp:828
// Adapted bodies: NiString_156cbb0::ToBool, from src/f4staging/f4blk_142970000_3_o2.cpp (0x1429737b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiString_156cbb0.h"

// Skips leading tabs and spaces, then reads the four characters there as one of two words: stores true or false in b and
// returns true; returns false when fewer than four characters remain or neither word matches.
bool NiString_156cbb0::ToBool(bool& b) const
{
    std::size_t len = 0;
    if (m_kHandle) {
        len = (reinterpret_cast<const StringHeader_156cbb0*>(m_kHandle) - 1)->length;
    }
    bool ws = true;
    std::uint32_t i = 0;
    if (static_cast<std::uint32_t>(len) != 0) {
        const char* p = m_kHandle;
        do {
            if (!ws) {
                break;
            }
            char c = *p;
            if (c != '\t' && c != ' ') {
                ws = false;
            }
            ++i;
            ++p;
        } while (i < static_cast<std::uint32_t>(len));
    }
    // NOTE: original takes the character before the text when the length is zero.
    const char* s = m_kHandle + i - 1;
    if (strlen(s) < 4) {
        return false;
    }
    if (_strnicmp(s, g_string1836cb8, 4) == 0) {
        b = true;
        return true;
    }
    if (_strnicmp(s, g_string1836cb0, 4) == 0) {
        b = false;
        return true;
    }
    return false;
}
