// Source exposure: mixed (the pinned image listing; the merged FreeFunction_d048a0.h and FreeFunction_d048a0.cpp, which adapt from the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the decoder is adapted from the merged thirdparty/scaleform/FreeFunction_d048a0.cpp (this project, CC0-1.0) and through it from the cited sibling body.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_e_o2.cpp:39
// DecodeNextChar_Advance0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); its body was adapted as DecodeNextCharacterd05680
// GetCharAtd05680, DecodeNextCharacterd05680, PayloadBitsd05680, a_index, a_text, a_length, a_byte, a_shift, code, character: GUESS(low)
// DecodeNextCharacterd048a0, kMalformedd048a0, kZeroTerminatedd048a0: declared and labelled in thirdparty/scaleform/FreeFunction_d048a0.h
// Adapted bodies: DecodeNextCharacterd05680 and PayloadBitsd05680, from DecodeNextCharacterd048a0 and PayloadBits of thirdparty/scaleform/FreeFunction_d048a0.cpp (this project, CC0-1.0), adapted there from DecodeNextChar_Advance0 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#pragma once

#include <cstdint>

#include "thirdparty/scaleform/FreeFunction_d048a0.h"

// Extracts the six payload bits from a UTF-8 continuation byte and shifts them into place.
inline std::uint32_t PayloadBitsd05680(char a_byte, std::uint32_t a_shift)
{
    return (a_byte & 0x3F) << a_shift;
}

// Reads the next character of a UTF-8 text and moves *a_text behind the bytes it used; gives 0 at the end of the text.
// The same steps as the merged DecodeNextCharacterd048a0 (0xd048a0). The functions that step through a text contain them
// expanded; a call that the compiler leaves goes to that function.
inline std::uint32_t DecodeNextCharacterd05680(const char** a_text)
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
        code |= PayloadBitsd05680(character, 6);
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
        code |= PayloadBitsd05680(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBitsd05680(character, 6);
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
        code |= PayloadBitsd05680(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBitsd05680(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBitsd05680(character, 6);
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
        code |= PayloadBitsd05680(character, 24);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBitsd05680(character, 18);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBitsd05680(character, 12);
        character = **a_text;
        if (character == 0) {
            return 0;
        }
        if ((character & 0xC0) != 0x80) {
            return kMalformedd048a0;
        }
        ++*a_text;
        code |= PayloadBitsd05680(character, 6);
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

// Returns the Unicode code point at character index a_index in a UTF-8 string of a_length bytes, or a zero-terminated string when a_length is -1.
std::uint32_t GetCharAtd05680(std::int64_t a_index, const char* a_text, std::int64_t a_length);  // compared: 0xd05680
