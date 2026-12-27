// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiString_156e5e0.h and unmapped/support/FreeFunction_156e570.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_o2.cpp:734
// Adapted bodies: NiString::Replace and its inline helpers, from src/f4staging/f4blk_142970000_2_o2.cpp (0x142972f90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// GetHeader_156c2b0, GetLength_156c2b0, GetRefCount_156c2b0, Find_156c2b0, FreeText_156c2b0, DropReference_156c2b0, CopyOnWrite_156c2b0, UpdateLength_156c2b0, kNoPosition_156c2b0: GUESS(low)
// a_string, a_text, a_start, header, found, position, oldText: GUESS(low)
// NiString::Replace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiString, NiString::Resize, Unlockeaca30, Functioneaca30, a_what, a_with: from gamebryo/nimain/NiString_156e5e0.h, labelled there
// StringHeader_156e570, Function156e570, length, refCount: from unmapped/support/FreeFunction_156e570.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../../unmapped/support/FreeFunction_156e570.h"
#include "NiString_156e5e0.h"

// The position that a search returns when it finds nothing.
constexpr std::uint32_t kNoPosition_156c2b0 = 0xFFFFFFFF;

// Returns the block in front of the characters.
inline StringHeader_156e570* GetHeader_156c2b0(char* a_text)
{
    return reinterpret_cast<StringHeader_156e570*>(a_text - sizeof(StringHeader_156e570));
}

// Returns the length noted in front of the characters, 0 without a text.
inline std::size_t GetLength_156c2b0(char* const& a_text)
{
    if (!a_text) {
        return 0;
    }
    return GetHeader_156c2b0(a_text)->length;
}

// Returns how many strings share the text, 0 without a text.
inline std::size_t GetRefCount_156c2b0(char* const& a_text)
{
    if (!a_text) {
        return 0;
    }
    return GetHeader_156c2b0(a_text)->refCount;
}

// Returns the position of the first occurrence at or after a_start, or kNoPosition_156c2b0.
inline std::uint32_t Find_156c2b0(const NiString& a_string, const char* a_what, std::uint32_t a_start)
{
    if (a_start >= static_cast<std::uint32_t>(GetLength_156c2b0(a_string.m_kHandle)) || a_what[0] == 0) {
        return kNoPosition_156c2b0;
    }
    const char* found = std::strstr(a_string.m_kHandle + a_start, a_what);
    if (!found) {
        return kNoPosition_156c2b0;
    }
    const int position = static_cast<int>(found - a_string.m_kHandle);
    if (position < 0) {
        return kNoPosition_156c2b0;
    }
    return position;
}

// Frees the block of the text and clears the pointer.
inline void FreeText_156c2b0(char*& a_text)
{
    if (a_text) {
        Unlockeaca30::Functioneaca30(GetHeader_156c2b0(a_text));
        a_text = nullptr;
    }
}

// Gives up one share of the text, frees it with the last one and clears the pointer.
inline void DropReference_156c2b0(char*& a_text)
{
    if (a_text) {
        StringHeader_156e570* header = GetHeader_156c2b0(a_text);
        // Several threads may share the text, so the count is lowered in one step.
        _InterlockedDecrement64(reinterpret_cast<volatile std::int64_t*>(&header->refCount));
        if (header->refCount == 0) {
            FreeText_156c2b0(a_text);
        }
        a_text = nullptr;
    }
}

// Gives the string a text of its own when others share it.
inline void CopyOnWrite_156c2b0(NiString& a_string)
{
    if (GetRefCount_156c2b0(a_string.m_kHandle) > 1) {
        char* oldText = a_string.m_kHandle;
        a_string.m_kHandle = Function156e570(oldText);
        DropReference_156c2b0(oldText);
    }
}

// Notes the length of the text in front of the characters.
inline void UpdateLength_156c2b0(NiString& a_string)
{
    if (a_string.m_kHandle) {
        GetHeader_156c2b0(a_string.m_kHandle)->length = std::strlen(a_string.m_kHandle);
    }
}
