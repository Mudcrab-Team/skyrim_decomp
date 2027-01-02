// Source exposure: mixed (the pinned image listing; through BSScrapArray.h and MemoryManager.h, the sources named there; F4 sibling).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OwnedText, TextOwner15bc910: GUESS(low) STANDIN; only what these functions need is declared
// FreeMemory, data, length, Set, c_str, a_other, a_text, a_maxLength, HasTexts, Function15bc7b0, a_texts, unk000, ids: GUESS(low); offsets and sizes are from the listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140befe80.cpp:263 resembles FreeMemory (found by the origin check after drafting; not opened; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b90000_d_f4.cpp:590 resembles OwnedText::c_str (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/MemoryManager.h"

// Gives a block back to the engine's heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void FreeMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// A text with a block of its own.
struct OwnedText
{
    // Takes a copy of the text.
    OwnedText(const OwnedText& a_other) : data(nullptr), length(0) { Set(a_other.c_str(), 0); }

    ~OwnedText()
    {
        if (data) {
            FreeMemory(data);
            data = nullptr;
        }
    }

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    // The characters; a text without any reads as the empty one.
    // literal: OBSERVED; empty string
    const char* c_str() const { return data ? data : ""; }

    char*         data;    // 00
    std::uint32_t length;  // 08
};
static_assert(sizeof(OwnedText) == 0x10, "OwnedText size");

class TextOwner15bc910
{
public:
    bool HasTexts();
    // Adds the identifiers of the content that has the mark at 0xDB not set.
    void Function15bc7b0(BSScrapArray<OwnedText>& a_texts);  // compared: 0x15bc7b0

    std::uint8_t        unk000[0x158];  // 000
    BSTArray<OwnedText> ids;            // 158; the identifiers of other content
};
static_assert(offsetof(TextOwner15bc910, ids) == 0x158, "TextOwner15bc910::ids offset");
