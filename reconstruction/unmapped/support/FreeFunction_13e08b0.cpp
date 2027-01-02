// Source exposure: mixed (the pinned image listing; type names in the pinned image through FixedString_1349f30.h; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing; the long text and the warning macro come from the included headers, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e08b0 FieldSource13e08b0::Function13e08b0
// Adapted bodies: TakeLong has the steps of bnet::impl::FixedString::operator= in the merged FixedString_1349f30.h (this project, CC0-1.0)
#include "FreeFunction_13e08b0.h"

#include <utility>

namespace
{
// Makes room for a_size characters and warns when they do not fit in place.
inline void ReserveLong(LongText13e08b0& a_target, std::size_t a_size)
{
    if (a_size > sizeof(a_target.local)) {
        WRITE_WARNING_LOG(Text_1acd380, InlineTextShared::text1acfa70);
        a_target.heap.reserve(a_size);
    }
}

// Gives up the text held so far, takes the one of a_source and leaves that empty.
// noexcept: the exception data of the compared function has a terminate state around these steps.
inline void TakeLong(LongText13e08b0& a_target, LongText13e08b0&& a_source) noexcept
{
    a_target.clear();
    if (a_source.heap.capacity() > 0) {
        a_target.heap = std::move(a_source.heap);
        a_target.length = a_source.length;
    } else {
        a_target.append(a_source.local, a_source.length);
    }
    a_source.clear();
}
}

// Reads the five fields; each has two names, and a field that is missing stays empty.
TextFields13e08b0 FieldSource13e08b0::Function13e08b0() const
{
    TextFields13e08b0 fields;
    const TextSlice13e08b0* found = nullptr;
    if (Find(g_fieldName_1b0cb98, found) || Find(g_fieldName_1b0cba8, found)) {
        fields.first.Reserve(found->size);
        fields.first = ShortText13e08b0(found->data, found->size);
    }
    if (Find(g_fieldName_1b0cbb8, found) || Find(g_fieldName_1b0cbd0, found)) {
        fields.second.Reserve(found->size);
        fields.second = ShortText13e08b0(found->data, found->size);
    }
    if (Find(g_fieldName_1b0cbe8, found) || Find(g_fieldName_1b0cc00, found)) {
        fields.third.Reserve(found->size);
        fields.third = ShortText13e08b0(found->data, found->size);
    }
    if (Find(g_fieldName_1b0cc18, found) || Find(g_fieldName_1b0cc28, found)) {
        ReserveLong(fields.name, found->size);
        TakeLong(fields.name, LongText13e08b0(found->data, found->size));
    }
    if (Find(g_fieldName_1b0cc38, found) || Find(g_fieldName_1b0cc48, found)) {
        fields.last.Reserve(found->size);
        fields.last = ShortText13e08b0(found->data, found->size);
    }
    return fields;
}
