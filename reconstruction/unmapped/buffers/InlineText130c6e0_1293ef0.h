// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/WarningLog12586a0.h, unmapped/buffers/CheckedCopy1296c70.h, unmapped/buffers/InlineText130c6e0.h and unmapped/buffers/InlineTextShared.h, labelled there; CrashLogger PDB function boundaries through unmapped/wrappers/GuardedLogEmitters1.h).
// Code origin: the assignments are written from the pinned image listing; the append steps are adapted from unmapped/buffers/InlineText1270cc0.cpp and unmapped/buffers/FixedText1258a30.h of this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// AppendText1293ef0, AppendInPlace1293ef0, FitReport1293ef0, ReportOfFit1293ef0, kReport, Report, a_to, a_text, a_fits, a_message, a_count, blockSize, oldLength, newLength, room, count: GUESS(low)
// InlineText130c6e0, Append, Clear, Data, TextCapacity, heap, length, inlineText, a_other: from InlineText130c6e0.h, labelled there
// Text13fc410, Text1270cc0: from InlineText130c6e0.cpp, labelled there
// GuardedLogEmitters1, Wrap1271e50, Wrap1271f50, Text_1acd380, CheckedCopy1296c70, Copy, InlineTextShared, Reserve1268070, text1acd350, WRITE_WARNING_LOG, Text_1acd328: from GuardedLogEmitters1.h, CheckedCopy1296c70.h, InlineTextShared.h, WarningLog12586a0.h and NullCheckedLogForwarders.h, labelled there
// Adapted bodies: InlineText130c6e0::Append and AppendText1293ef0, from InlineText1270cc0::Append and InlineText1270cc0::AppendText (unmapped/buffers/InlineText1270cc0.cpp, this project, CC0-1.0); AppendInPlace1293ef0, from FixedText1258a30::AppendText (unmapped/buffers/FixedText1258a30.h, this project, CC0-1.0).
#pragma once

#include <cstddef>

#include "../support/WarningLog12586a0.h"
#include "../wrappers/GuardedLogEmitters1.h"
#include "CheckedCopy1296c70.h"
#include "InlineText130c6e0.h"
#include "InlineTextShared.h"

struct Text13fc410;
struct Text1270cc0;

// Writes a warning when a text does not fit in place. Each text type has a function of its own for it.
using FitReport1293ef0 = void (*)(void* a_text, bool a_fits, const char* a_message);

// The report function of each of the two text types.
template <class Tag>
struct ReportOfFit1293ef0;

template <>
struct ReportOfFit1293ef0<Text13fc410>
{
    static constexpr FitReport1293ef0 kReport = &GuardedLogEmitters1::Wrap1271e50;
};

template <>
struct ReportOfFit1293ef0<Text1270cc0>
{
    static constexpr FitReport1293ef0 kReport = &GuardedLogEmitters1::Wrap1271f50;
};

// Adds the characters of a_text that still fit in the place inside the object; the same step as the accepted
// FixedText1258a30::AppendText, which cuts a text that is too long.
// inline: the assignments at 0x1293ef0 and 0x12940b0 contain this step.
template <FitReport1293ef0 Report, std::size_t Capacity, class Tag>
inline void AppendInPlace1293ef0(InlineText130c6e0<Capacity, Tag>& a_to, const char* a_text, std::size_t a_count, bool a_fits)
{
    Report(&a_to, a_fits, InlineTextShared::text1acd350);
    const std::size_t room = a_to.TextCapacity() - a_to.length;
    const std::size_t count = a_count < room ? a_count : room;
    CheckedCopy1296c70::Copy(a_to.inlineText + a_to.length, count, a_text, count);
    a_to.length += count;
    a_to.inlineText[a_to.length] = 0;
}

// Adds a_count characters at the end of a_to. The text moves to the heap block once it no longer fits in place.
// inline: the assignments at 0x1293ef0 and 0x12940b0 contain this step; the accepted Append at 0x13fc410 and at
// 0x1270cc0 contains it too.
template <FitReport1293ef0 Report, std::size_t Capacity, class Tag>
inline void AppendText1293ef0(InlineText130c6e0<Capacity, Tag>& a_to, const char* a_text, std::size_t a_count)
{
    if (a_count == 0) {
        return;
    }

    const std::size_t blockSize = a_to.heap.capacity();
    const std::size_t oldLength = a_to.length;
    const std::size_t newLength = oldLength + a_count;
    if (blockSize == 0 && newLength <= Capacity) {
        AppendInPlace1293ef0<Report>(a_to, a_text, a_count, newLength <= Capacity);
        return;
    }

    InlineTextShared::Reserve1268070(&a_to.heap, newLength + 1, &a_to.heap);
    if (blockSize == 0) {
        CheckedCopy1296c70::Copy(a_to.heap.data(), a_to.heap.capacity(), a_to.inlineText, oldLength);
        a_to.inlineText[0] = 0;
    }
    CheckedCopy1296c70::Copy(a_to.heap.data() + oldLength, a_to.heap.capacity() - oldLength, a_text, a_count);
    a_to.heap.data()[newLength] = 0;
    a_to.length = newLength;
}

// Adds a_count characters of a_text at the end, or writes a warning when there is a count without a text.
// inline: the assignments at 0x1293ef0 and 0x12940b0 contain this member; its separate copies, at 0x13fc410 and
// 0x1270cc0, are compared in their own units.
template <std::size_t Capacity, class Tag>
inline void InlineText130c6e0<Capacity, Tag>::Append(const char* a_text, std::size_t a_count)
{
    if (a_text) {
        AppendText1293ef0<ReportOfFit1293ef0<Tag>::kReport>(*this, a_text, a_count);
    } else if (a_count) {
        WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
    }
}

template <>
InlineText130c6e0<0x27, Text13fc410>& InlineText130c6e0<0x27, Text13fc410>::operator=(const InlineText130c6e0& a_other);

template <>
InlineText130c6e0<0x3f, Text1270cc0>& InlineText130c6e0<0x3f, Text1270cc0>::operator=(const InlineText130c6e0& a_other);
