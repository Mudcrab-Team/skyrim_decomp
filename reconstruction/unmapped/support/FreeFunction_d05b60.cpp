// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: GetLengthd05b60 drafted from the pinned image listing; DecodeNextCharHelperd05b60 adapted from reconstruction/thirdparty/scaleform/FreeFunction_d048a0.cpp (originally momusdigital/f4_decomp@ac7151ed, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// 0xd05b60 GetLengthd05b60
// Adapted bodies: DecodeNextChar_Advance0 of momusdigital/f4_decomp@ac7151ed (CC0-1.0), via reconstruction/thirdparty/scaleform/FreeFunction_d048a0.cpp; GetLengthd05b60 drafted from listing.
#include "FreeFunction_d05b60.h"

namespace
{
    // Extracts the 6 payload bits of a UTF-8 continuation byte and shifts them into place.
    inline std::uint32_t PayloadBits(char a_byte, std::uint32_t a_shift)
    {
        return (a_byte & 0x3F) << a_shift;
    }
}

// Decodes one UTF-8 code point from *a_text and advances the cursor, stopping at NUL or returning kMalformedd05b60.
std::uint32_t DecodeNextCharHelperd05b60(const char** a_text)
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
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x80) {
            return kMalformedd05b60;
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
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x800) {
            return kMalformedd05b60;
        }
        if (code >= 0xD800 && code <= 0xDFFF) {
            return kMalformedd05b60;
        }
        if (code == 0xFFFE || code == 0xFFFF) {
            return kMalformedd05b60;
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
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x10000) {
            return kMalformedd05b60;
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
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x200000) {
            return kMalformedd05b60;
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
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 24);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= PayloadBits(character, 6);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd05b60;
        }
        ++*a_text;
        code |= character & 0x3F;
        if (code < 0x4000000) {
            return kMalformedd05b60;
        }
        return code;
    }
    return kMalformedd05b60;
}

// Counts decoded UTF-8 characters in a_text up to NUL, bounded by a_length bytes when a_length is not kZeroTerminatedd05b60.
std::int64_t GetLengthd05b60(const char* a_text, std::int64_t a_length)
{
    std::int64_t count = 0;
    const char*  cursor = a_text;
    if (a_length != kZeroTerminatedd05b60) {
        while (cursor - a_text < a_length) {
            if (DecodeNextCharHelperd05b60(&cursor) == 0) {
                break;
            }
            ++count;
        }
    } else {
        while (DecodeNextCharHelperd05b60(&cursor) != 0) {
            ++count;
        }
    }
    return count;
}
