// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiString_156e5e0.h and unmapped/support/FreeFunction_156e570.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_o2.cpp:734
// Adapted bodies: NiString::Replace and its inline helpers, from src/f4staging/f4blk_142970000_2_o2.cpp (0x142972f90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0x156c2b0 NiString::Replace
// CI hash: 0x156c2b0 ?Replace@NiString@@QEAAXPEBD0@Z
// Labels: NiString_156c2b0.h.
// m_kHandle: from gamebryo/nimain/NiString_156e5e0.h, labelled there
// whatLength, withLength, count, oldLength, start, newLength, rest: GUESS(low); names of locals chosen here
#include "NiString_156c2b0.h"

// Replaces every occurrence of a_what by a_with. The occurrences are counted first, so that the text grows only once.
void NiString::Replace(const char* a_what, const char* a_with)
{
    if (!a_what || !a_with) {
        return;
    }

    const std::uint32_t whatLength = static_cast<std::uint32_t>(std::strlen(a_what));
    const std::uint32_t withLength = static_cast<std::uint32_t>(std::strlen(a_with));
    std::uint32_t count = 0;
    const std::uint32_t oldLength = static_cast<std::uint32_t>(GetLength_156c2b0(m_kHandle));
    std::uint32_t start = 0;
    while (start < oldLength && start != kNoPosition_156c2b0) {
        start = Find_156c2b0(*this, a_what, start);
        if (start != kNoPosition_156c2b0) {
            ++count;
            start += whatLength;
        }
    }

    if (count > 0) {
        const std::uint32_t newLength = oldLength + count * (withLength - whatLength);
        if (newLength > oldLength) {
            Resize(newLength - oldLength, 0);
        } else {
            CopyOnWrite_156c2b0(*this);
        }

        start = 0;
        while (start < newLength && count > 0) {
            char* found = std::strstr(m_kHandle + start, a_what);
            char* rest = found + whatLength;
            std::memmove(found + withLength, rest, std::strlen(rest) + 1);
            std::memcpy(found, a_with, withLength);
            --count;
            start = static_cast<std::uint32_t>(found - m_kHandle) + withLength;
        }
        UpdateLength_156c2b0(*this);
    }
}
