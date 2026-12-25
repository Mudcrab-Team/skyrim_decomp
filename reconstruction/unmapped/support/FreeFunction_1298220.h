// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1298220, Entry_1298220, Text_1298220, Items_1298220, AssignBase_1298220, gEmptyText_1298220, Set, CStr, CopyTo: GUESS(low)
#pragma once

#include <cstdint>

extern const char gEmptyText_1298220[];

struct Text_1298220
{
    bool Set(const char* text, std::uint32_t maxLength);

    // Return the text, or an empty string when unset.
    inline const char* CStr() const
    {
        return data ? data : gEmptyText_1298220;
    }

    char* data;
    std::uint8_t unk08[8];
};

struct Items_1298220
{
    void CopyTo(Items_1298220& other) const;

    std::uint8_t unk00[0x18];
};

struct Entry_1298220
{
    std::uint8_t unk00[0x28];
    Text_1298220 title;
    Text_1298220 detail;
    std::uint8_t flag;
    std::uint8_t unk49[7];
    Text_1298220 modified;
    Text_1298220 created;
    std::uint32_t count;
    std::uint8_t unk74[4];
    std::int64_t createdSeconds;
    Items_1298220 items;
    Text_1298220 name;
};

void AssignBase_1298220(Entry_1298220* entry, const Entry_1298220* other);

Entry_1298220* Function1298220(Entry_1298220* entry, const Entry_1298220* other);  // compared: 0x1298220
