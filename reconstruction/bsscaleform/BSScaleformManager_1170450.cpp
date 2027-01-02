// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: adapted
// Adapted bodies: IsMalformed and PeekByte follow IsValidText and PeekByte of the merged unmapped/support/FreeFunction_116f100.h (MIT); HasValidChar, IsInRanges and the second half of IsValidName follow the merged unmapped/support/FreeFunction_1171ed0 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1170450 BSScaleformManager::IsValidName
#include "BSScaleformManager_1170450.h"

namespace
{
// What the decoder gives for bytes that are no character.
constexpr std::uint32_t kMalformedChar = 0xFFFD;

// The next byte of a text, or 0 without one.
int PeekByte(const char* a_text)
{
    return a_text ? *a_text : 0;
}

// Reads a text to its end or to the first bytes that are not UTF-8; the cursor stays there. True for such bytes.
bool IsMalformed(const char* a_text, const char*& a_cursor)
{
    bool malformed = false;
    a_cursor = a_text;
    if (a_text) {
        int           byte = PeekByte(a_text);
        std::uint32_t character = DecodeUtf8_1171ed0(&a_cursor);
        if (character == 0 && byte != 0) {
            return true;
        }
        do {
            if (character == 0) {
                break;
            }
            if (character == kMalformedChar) {
                malformed = true;
            }
            byte = PeekByte(a_cursor);
            character = DecodeUtf8_1171ed0(&a_cursor);
            if (character == 0 && byte != 0) {
                return true;
            }
        } while (!malformed);
    }
    return malformed;
}

// Whether a character lies in one of the ranges.
bool IsInRanges(std::uint32_t a_char, const CharRange_1171ed0* a_ranges, std::uint32_t a_count)
{
    const float              character = static_cast<float>(a_char);
    const CharRange_1171ed0* range = a_ranges;
    for (std::uint32_t i = 0; i < a_count; ++i, ++range) {
        if (character >= range->min && character <= range->max) {
            return true;
        }
    }
    return false;
}
}

// Whether every character of the name is one that names may have; an empty name is not valid.
bool BSScaleformManager::IsValidName(const char* a_name) const
{
    const char*       checked;
    const bool        malformed = IsMalformed(a_name, checked);
    const std::size_t length = std::strlen(a_name);

    if (malformed) {
        // No UTF-8, so the name is taken byte by byte.
        bool              valid = length != 0;
        const char* const allowed = validNameChars.c_str();
        if (length != 0) {
            for (; valid && *a_name; ++a_name) {
                valid = false;
                for (std::uint32_t i = 0; !valid && i < validNameChars.size(); i++) {
                    if (*a_name == allowed[i]) {
                        valid = true;
                    }
                }
            }
        }
        return valid;
    }

    bool          valid = length != 0;
    const char*   cursor = a_name;
    std::uint32_t character = DecodeUtf8_1171ed0(&cursor);
    const bool    isLanguageA = _stricmp(g_lang_1171ed0, g_langA_1171ed0) == 0;
    const bool    isLanguageB = _stricmp(g_lang_1171ed0, g_langB_1171ed0) == 0;
    if (length != 0) {
        while (valid && character != 0) {
            valid = HasValidChar(character);
            if (!valid) {
                if (isLanguageA) {
                    if (IsInRanges(character, g_rangesA_1171ed0, 4)) {
                        valid = true;
                    }
                } else if (isLanguageB) {
                    if (IsInRanges(character, g_rangesB_1171ed0, 9)) {
                        valid = true;
                    }
                }
            }
            character = DecodeUtf8_1171ed0(&cursor);
        }
    }
    return valid;
}
