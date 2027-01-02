// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: declarations after CommonLibSSE-NG, reduced to what this unit uses; inline bodies are original from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformManager, BSScaleformManager::IsValidName, validNameChars: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; a view of the members that this unit uses
// DecodeUtf8_1171ed0, CharRange_1171ed0, g_lang_1171ed0, g_langA_1171ed0, g_langB_1171ed0, g_rangesA_1171ed0, g_rangesB_1171ed0: declared and labelled in unmapped/support/FreeFunction_1171ed0.h
// HasValidChar, IsInRanges, IsMalformed, PeekByte, kLengthUnknown, kMalformedChar, unk00, a_char, a_text, a_cursor, a_ranges, a_count, BSStringView1170450, _data, _size, c_str, size: GUESS(low)
// a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "unmapped/support/FreeFunction_1171ed0.h"

// A text with its length; a length that does not fit is counted when it is asked for.
struct BSStringView1170450
{
    static constexpr std::uint16_t kLengthUnknown = 0xFFFF;

    // literal: OBSERVED; empty string
    const char* c_str() const { return _data ? _data : ""; }
    std::uint32_t size() const { return _size == kLengthUnknown ? static_cast<std::uint32_t>(std::strlen(_data)) : _size; }

    const char*   _data;  // 00
    std::uint16_t _size;  // 08
};
static_assert(sizeof(BSStringView1170450) == 0x10, "BSStringView1170450 size");

class BSScaleformManager
{
public:
    // Whether a name that the player typed holds only characters that the game can show and store.
    bool IsValidName(const char* a_name) const;  // compared: 0x1170450

    // Whether a character is among those that the font configuration lists for names.
    bool HasValidChar(std::uint32_t a_char) const
    {
        bool          found = false;
        const char*   cursor = validNameChars.c_str();
        std::uint32_t current = DecodeUtf8_1171ed0(&cursor);
        while (!found && current != 0) {
            if (a_char == current) {
                found = true;
            }
            current = DecodeUtf8_1171ed0(&cursor);
        }
        return found;
    }

    std::uint8_t        unk00[0x28];     // 00
    BSStringView1170450 validNameChars;  // 28
};
static_assert(offsetof(BSScaleformManager, validNameChars) == 0x28, "validNameChars offset");
