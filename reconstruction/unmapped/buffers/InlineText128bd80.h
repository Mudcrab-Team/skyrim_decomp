// Source exposure: mixed (the pinned image listing); declarations of unmapped/support/FreeFunction_128c100.h, unmapped/support/FreeFunction_128bf80.h, unmapped/support/FreeFunction_128c380.h, unmapped/support/Obj12586a0.h, unmapped/support/Obj12586e0.h, unmapped/wrappers/NullCheckedLogForwarders.h, unmapped/buffers/CheckedCopy128e660.h and unmapped/buffers/InlineTextShared.h, labelled there.
// Code origin: adapted from this project's reconstruction of 0x13e00b0 (unmapped/buffers/InlineText13e00b0.cpp), 0x1270e50 (unmapped/buffers/InlineText1270e50.cpp) and unmapped/buffers/FixedText1259ff0.h.
// Adapted bodies: InlineText128bd80::Append and AppendText and BoundedText128bd80::AppendBounded, from unmapped/buffers/InlineText13e00b0.cpp; AppendBounded takes its steps from FixedText1259ff0::AppendText (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// InlineText128bd80, BoundedText128bd80, Append, AppendText, AppendBounded, HeapSize, Capacity, Room, a_text, a_count, a_message, kInlineCapacity: GUESS(low)
// heapBegin, heapEnd, heapCapacityEnd, length, inlineText: GUESS(low)
// Check128c100: GUESS(low); from unmapped/support/FreeFunction_128c100.h, labelled there
// gLogLevels_20d4ff0, kWarningLevel, LogFilter_1258690, LogSinkEn_12584b0: GUESS(low); from unmapped/support/FreeFunction_128bf80.h, labelled there
// gUnk3351380: GUESS(low); from unmapped/support/FreeFunction_128c380.h, labelled there
// gLogChannel_20d5024, Text_1acd380, Text_1acd328: GUESS(low); from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// Obj12586a0, Function12586a0: GUESS(low); from unmapped/support/Obj12586a0.h, labelled there
// Obj12586e0, Function12586e0: GUESS(low); from unmapped/support/Obj12586e0.h, labelled there
// CheckedCopy128e660, Copy: GUESS(low); from unmapped/buffers/CheckedCopy128e660.h, labelled there
// InlineTextShared, Reserve1268070, text1acd350, text1acfa70: GUESS(low); from unmapped/buffers/InlineTextShared.h, labelled there
// heapSize, oldLength, newLength, room: GUESS(low)
#pragma once

#include "../support/FreeFunction_128c100.h"
#include "../support/FreeFunction_128c380.h"
#include "../support/Obj12586a0.h"
#include "../support/Obj12586e0.h"
#include "../wrappers/NullCheckedLogForwarders.h"
#include "CheckedCopy128e660.h"
#include "InlineTextShared.h"

// The text where it stands. Its append checks the room, cuts the run and closes the text, whoever calls it.
// The append follows FixedText1259ff0::AppendText (unmapped/buffers/FixedText1259ff0.h); that template's room
// comes from its constant Capacity, while here a heap block changes the capacity.
class BoundedText128bd80
{
public:
    static constexpr unsigned __int64 kInlineCapacity = 0x82f;

    // The size of the heap block; zero while the text stands in place.
    unsigned __int64 HeapSize() const { return heapCapacityEnd - heapBegin; }
    // How many characters the text can hold where it stands; a heap block keeps one place for the end mark.
    unsigned __int64 Capacity() const
    {
        const unsigned __int64 heapSize = HeapSize();
        return heapSize ? heapSize - 1 : kInlineCapacity;
    }
    // How many more characters fit where the text stands.
    unsigned __int64 Room() const { return Capacity() - length; }

    // Appends the characters of a_text that still fit in place and reports a run that is too long.
    // The steps of FixedText1259ff0::AppendText; an empty run is the caller's case here.
    void AppendBounded(const char* a_text, unsigned __int64 a_count)
    {
        Check128c100(this, length + a_count <= kInlineCapacity, InlineTextShared::text1acd350);
        unsigned __int64 room = Room();
        if (a_count < room) {
            room = a_count;
        }
        CheckedCopy128e660::Copy(inlineText + length, room, a_text, room);
        length += room;
        inlineText[length] = 0;
    }

    char* heapBegin;        // 00
    char* heapEnd;          // 08
    char* heapCapacityEnd;  // 10
    unsigned __int64 length;  // 18
    char inlineText[kInlineCapacity + 1];  // 20
};

// A bounded text that moves to a heap block once it no longer fits where it stands.
class InlineText128bd80 : public BoundedText128bd80
{
public:
    // Appends a_count characters of a_text, moving the text to the heap once it no longer fits in place.
    void Append(const char* a_text, unsigned __int64 a_count);  // compared: 0x128bd80
    // Appends a_count characters of a_text; an empty run changes nothing.
    inline void AppendText(const char* a_text, unsigned __int64 a_count);
};
static_assert(sizeof(InlineText128bd80) == 0x850, "InlineText128bd80 size");
