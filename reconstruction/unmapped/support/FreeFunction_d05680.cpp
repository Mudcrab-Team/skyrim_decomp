// Source exposure: mixed (the pinned image listing; the merged FreeFunction_d048a0.cpp, which adapts from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; follows thirdparty/scaleform/FreeFunction_d048a0.cpp (this project, CC0-1.0), which adapted DecodeNextChar_Advance0 from momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// 0xd05680 GetCharAtd05680
// Adapted bodies: DecodeNextCharacterd048a0 of reconstruction/thirdparty/scaleform/FreeFunction_d048a0.cpp (this project, CC0-1.0), adapted from DecodeNextChar_Advance0 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_d05680.h"

// Extracts the six payload bits from a UTF-8 continuation byte and shifts them into place.
static inline std::uint32_t PayloadBits(char a_byte, std::uint32_t a_shift)
{
    return (a_byte & 0x3F) << a_shift;
}

// Decodes one UTF-8 code point and advances *a_text past the consumed bytes.
std::uint32_t DecodeNextCharacterd048a0(const char** a_text)
{
    std::uint32_t code;
    char          character = **a_text;
    if (character == 0) {
        return 0;
    }
    ++*a_text;
    if ((character & 0x80) == 0) {
        return character;
    }
    if ((character & 0xE0) == 0xC0) {
        code = (character & 0x1F) << 6;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x80) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xF0) == 0xE0) {
        code = (character & 0x0F) << 12;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x800) {
            return kMalformedd048a0;
        }
        if (code >= 0xD800 && code <= 0xDFFF) {
            return kMalformedd048a0;
        }
        if (code == 0xFFFE || code == 0xFFFF) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xF8) == 0xF0) {
        code = (character & 0x07) << 18;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x10000) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xFC) == 0xF8) {
        code = (character & 0x03) << 24;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x200000) {
            return kMalformedd048a0;
        }
        return code;
    }
    if ((character & 0xFE) == 0xFC) {
        code = (character & 0x01) << 30;
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 24);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x4000000) {
            return kMalformedd048a0;
        }
        return code;
    }
    return kMalformedd048a0;
}

// Steps to character index a_index in a UTF-8 string and returns its Unicode code point, or 0 if the string ends first.
std::uint32_t GetCharAtd05680(std::int64_t a_index, const char* a_text, std::int64_t a_length)
{
    std::uint32_t character = 0;
    const char*   position = a_text;

    if (a_length != kZeroTerminatedd048a0) {
        while (position - a_text < a_length) {
            character = DecodeNextCharacterd048a0(&position);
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
        character = DecodeNextCharacterd048a0(&position);
        --a_index;
        if (character == 0) {
            return 0;
        }
    } while (prev > 0);
    return character;
}
