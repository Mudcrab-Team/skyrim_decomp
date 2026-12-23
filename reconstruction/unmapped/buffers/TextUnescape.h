// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextUnescape, TextUnescape::AppendUnescaped, TextUnescape::IsAscii, TextUnescape::IsSurrogate, TextUnescape::ContinuationByte, a_text, a_count, a_out: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "../support/Obj128edf0.h"

// Decodes the character escapes of a text.
struct TextUnescape
{
    static constexpr char kEscapeStart = 0x5C;  // backslash
    static constexpr unsigned __int64 kEscapeLength = 6;
    static constexpr std::uint16_t kFirstTwoByteCodeUnit = 0x80;
    static constexpr std::uint16_t kFirstThreeByteCodeUnit = 0x800;

    static bool IsAscii(std::uint16_t a_codeUnit) { return a_codeUnit < kFirstTwoByteCodeUnit; }
    static bool IsSurrogate(std::uint16_t a_codeUnit) { return a_codeUnit >= 0xD800 && a_codeUnit <= 0xDFFF; }
    // The low six bits as a UTF-8 continuation byte.
    static char ContinuationByte(std::uint16_t a_bits) { return static_cast<char>(0x80 | (a_bits & 0x3F)); }

    // Appends a_text to a_out. An escape made of a backslash, the letter u and four hexadecimal digits is
    // replaced by the UTF-8 form of its code unit; a surrogate is dropped. Returns the number of characters read.
    template <class Text>
    static unsigned __int64 AppendUnescaped(const char* a_text, unsigned __int64 a_count, Text* a_out)
    {
        const char* const end = a_text + a_count;
        for (const char* cursor = a_text; cursor != end; ++cursor) {
            if (*cursor == kEscapeStart && static_cast<unsigned __int64>(end - cursor) >= kEscapeLength && cursor[1] == 'u') {
                const std::uint32_t codePoint = Obj128edf0::Function128edf0(cursor + 2);
                const std::uint16_t codeUnit = static_cast<std::uint16_t>(codePoint);
                if (IsAscii(codePoint)) {
                    const char utf8[] = { static_cast<char>(codeUnit), 0 };
                    a_out->Append(utf8, 1);
                } else if (codeUnit < kFirstThreeByteCodeUnit) {
                    const char utf8[] = { static_cast<char>(0xC0 | (codeUnit >> 6)), ContinuationByte(codeUnit), 0 };
                    a_out->Append(utf8, 2);
                } else if (!IsSurrogate(codeUnit)) {
                    const char utf8[] = { static_cast<char>(0xE0 | (codeUnit >> 12)), ContinuationByte(codeUnit >> 6), ContinuationByte(codeUnit), 0 };
                    a_out->Append(utf8, 3);
                }
                cursor += kEscapeLength - 1;
            } else {
                a_out->Append(cursor, 1);
            }
        }
        return a_count;
    }
};
