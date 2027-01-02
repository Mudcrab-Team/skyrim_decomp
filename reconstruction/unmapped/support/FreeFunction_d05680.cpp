// Source exposure: mixed (the pinned image listing; the merged FreeFunction_d048a0.cpp, which adapts from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the decoder in FreeFunction_d05680.h is adapted, as stated there.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// 0xd05680 GetCharAtd05680
// Adapted bodies: none in this file; FreeFunction_d05680.h names its adapted helper.
#include "FreeFunction_d05680.h"

// Steps to character index a_index in a UTF-8 string and returns its Unicode code point, or 0 if the string ends first.
std::uint32_t GetCharAtd05680(std::int64_t a_index, const char* a_text, std::int64_t a_length)
{
    std::uint32_t character = 0;
    const char*   position = a_text;

    if (a_length != kZeroTerminatedd048a0) {
        while (position - a_text < a_length) {
            character = DecodeNextCharacterd05680(&position);
            if (character == 0) {
                break;
            }
            if (a_index == 0) {
                break;
            }
            --a_index;
        }
        return character;
    }

    std::int64_t prev;
    do {
        prev = a_index;
        character = DecodeNextCharacterd05680(&position);
        --a_index;
        if (character == 0) {
            return 0;
        }
    } while (prev > 0);
    return character;
}
