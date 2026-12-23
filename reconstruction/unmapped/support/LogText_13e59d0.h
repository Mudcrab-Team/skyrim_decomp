// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// LogText_13e59d0::LogText_13e59d0, LogText_13e59d0, FlaggedText_13e59d0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// heap, length, inlineText, text, unkFC0, flag, a_text, a_flag: GUESS(low); a long text with a flag
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/ServiceRequest.h"
#include "unmapped/wrappers/NullCheckedLogForwarders.h"

// A text with room inside the object.
struct FlaggedText_13e59d0
{
    FlaggedText_13e59d0(const char* a_text) :
        length(0)
    {
        inlineText[0] = 0;
        heap.Clear();
        NullCheckedLogForwarders::Wrap13e5bf0(this, a_text);
    }

    HeapBlock<char> heap;                // 000
    std::size_t     length;              // 018
    char            inlineText[0xFA0];   // 020
};

// The text with a flag behind it.
class LogText_13e59d0
{
public:
    LogText_13e59d0(const char* a_text, std::uint8_t a_flag);

    FlaggedText_13e59d0 text;    // 000
    std::uint8_t        unkFC0;  // FC0
    std::uint8_t        flag;    // FC1
};
static_assert(offsetof(LogText_13e59d0, unkFC0) == 0xFC0, "unkFC0 offset");
