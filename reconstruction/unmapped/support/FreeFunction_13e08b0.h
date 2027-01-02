// Source exposure: mixed (the pinned image listing; type names in the pinned image through FixedString_1349f30.h; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing; the long text and the warning macro come from the included headers, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Function13e08b0, Function13e0d00, TextSlice13e08b0, FieldSource13e08b0, ShortText13e08b0, LongText13e08b0, TextFields13e08b0, Find, ReserveLong, TakeLong, Append, Reserve, g_fieldName_*: GUESS(low) STANDIN
// data, size, length, text, found, first, second, third, name, last, a_*, unk*: GUESS(low)
// Adapted bodies: TakeLong has the steps of bnet::impl::FixedString::operator= in the merged FixedString_1349f30.h (this project, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineTextShared.h"
#include "FixedString_1349f30.h"
#include "WarningLog12586a0.h"

// A piece of text that belongs to someone else.
struct TextSlice13e08b0
{
    const char* data;  // 00
    std::size_t size;  // 08
};

// Text with room for three characters.
class ShortText13e08b0
{
public:
    ShortText13e08b0() :
        length(0)
    {
        text[0] = 0;
    }

    // Starts with a copy of a_count characters of a_text.
    ShortText13e08b0(const char* a_text, std::size_t a_count) :
        length(0)
    {
        text[0] = 0;
        Append(a_text, a_count);
    }

    // noexcept: the exception data of the compared function has a terminate state around each of these assignments.
    ShortText13e08b0& operator=(const ShortText13e08b0& a_other) noexcept
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
        return *this;
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x13dffb0
    void Reserve(std::size_t a_size);                      // callee at 0x13e27d0

    std::uint64_t unk00;    // 00; not set here
    std::size_t   length;   // 08
    char          text[4];  // 10
};
static_assert(offsetof(ShortText13e08b0, text) == 0x10, "ShortText13e08b0::text offset");
static_assert(sizeof(ShortText13e08b0) == 0x18, "ShortText13e08b0 size");

// The constructor that the included header leaves without a body: starts with a copy of count characters of text.
template <std::size_t N, int Unknown1, int Unknown2, class Allocator>
inline bnet::impl::FixedString<N, Unknown1, Unknown2, Allocator>::FixedString(const Char* text, std::size_t count)
{
    clear();
    append(text, count);
}

// Text with room for 63 characters in place.
using LongText13e08b0 = bnet::impl::FixedString<0x40, 1, 1, bnet::impl::StdAllocator<char>>;  // append: callee at 0x1270a00
static_assert(sizeof(LongText13e08b0) == 0x60, "LongText13e08b0 size");

// The five fields that are read from a source.
struct TextFields13e08b0
{
    ShortText13e08b0 first;   // 00
    ShortText13e08b0 second;  // 18
    ShortText13e08b0 third;   // 30
    LongText13e08b0  name;    // 48
    ShortText13e08b0 last;    // A8
};
static_assert(offsetof(TextFields13e08b0, name) == 0x48, "TextFields13e08b0::name offset");
static_assert(offsetof(TextFields13e08b0, last) == 0xA8, "TextFields13e08b0::last offset");

// Named pieces of text.
class FieldSource13e08b0
{
public:
    // Reads the five fields; each has two names, and a field that is missing stays empty.
    TextFields13e08b0 Function13e08b0() const;  // compared: 0x13e08b0

    // Looks for the text with a name and tells whether there is one.
    bool Find(const char* a_name, const TextSlice13e08b0*& a_found) const;
};

const TextSlice13e08b0* Function13e0d00(const FieldSource13e08b0* a_source, const char* a_name);  // callee at 0x13e0d00; null when there is no such text

inline bool FieldSource13e08b0::Find(const char* a_name, const TextSlice13e08b0*& a_found) const
{
    a_found = Function13e0d00(this, a_name);
    return a_found != nullptr;
}

// Names of the fields, two for each.
extern const char g_fieldName_1b0cb98[];
extern const char g_fieldName_1b0cba8[];
extern const char g_fieldName_1b0cbb8[];
extern const char g_fieldName_1b0cbd0[];
extern const char g_fieldName_1b0cbe8[];
extern const char g_fieldName_1b0cc00[];
extern const char g_fieldName_1b0cc18[];
extern const char g_fieldName_1b0cc28[];
extern const char g_fieldName_1b0cc38[];
extern const char g_fieldName_1b0cc48[];
