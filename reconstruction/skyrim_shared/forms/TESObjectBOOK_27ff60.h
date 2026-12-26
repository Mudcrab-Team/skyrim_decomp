// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectBOOK, TESObjectBOOK::data, OBJ_BOOK, OBJ_BOOK::flags, OBJ_BOOK::Flag, OBJ_BOOK::teachesSpell, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectBOOK::SetSpell, OBJ_BOOK::SetFlag, OBJ_BOOK::AddFlag, OBJ_BOOK::IsTeachingFlag, kFlagCount, unk000, unk01: GUESS(low)
// TESObjectBOOK: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class SpellItem;

struct OBJ_BOOK
{
    // Bit numbers in flags.
    enum Flag : std::int32_t
    {
        kAdvancesActorValue = 0,
        kTeachesSpell = 2,
        kFlagCount = 4
    };

    void SetFlag(std::int32_t a_flag, bool a_set);  // callee at 0x280ea0

    // Whether a flag says what the book teaches; only one of those can be set.
    static bool IsTeachingFlag(std::int32_t a_flag) { return a_flag == kAdvancesActorValue || a_flag == kTeachesSpell; }

    // Sets a teaching flag and clears the other ones.
    void AddFlag(std::int32_t a_flag)
    {
        flags |= 1 << a_flag;
        for (std::int32_t i = 0; i < kFlagCount; ++i) {
            if (IsTeachingFlag(i) && i != a_flag) {
                SetFlag(i, false);
            }
        }
    }

    std::uint8_t flags;         // 00
    std::uint8_t unk01[0x7];    // 01
    SpellItem*   teachesSpell;  // 08
};
static_assert(offsetof(OBJ_BOOK, teachesSpell) == 0x8, "OBJ_BOOK::teachesSpell offset");

class TESObjectBOOK
{
public:
    void SetSpell(SpellItem* a_spell);  // compared: 0x27ff60

    std::uint8_t unk000[0x110];  // 000
    OBJ_BOOK     data;           // 110
};
static_assert(offsetof(TESObjectBOOK, data) == 0x110, "TESObjectBOOK::data offset");
