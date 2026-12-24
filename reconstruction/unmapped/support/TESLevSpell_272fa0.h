// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; main headers skyrim_shared/magic/TESLevSpell_272950.h, skyrim_shared/forms/TESLeveledList_1e88a0.h, skyrim_shared/magic/MagicItem.h and unmapped/support/FreeFunction_153940.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESLevSpell::CalculateCurrentForm, aeSchool, asLevel, apOutForm, asOutCount, abRecurse, chance, first, choices, objects, i, entry, spell, entryLevel, choice, result, nested: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// level, count, GetChanceNone, GetAssociatedSkill, form: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// subform, subcount: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// LevSpellView_272fa0: GUESS(low) STANDIN; partial view of TESLevSpell (skyrim_shared/magic/TESLevSpell_272950.h): only what the code uses
// LevelList_272fa0: GUESS(low) STANDIN; partial view of TESLeveledList (skyrim_shared/forms/TESLeveledList_1e88a0.h) with further slots
// MagicItem_272fa0: GUESS(low) STANDIN; partial view of MagicItem (skyrim_shared/magic/MagicItem.h) with further slots
// view, list, unk00, unk0C, unk10, Function273390, Unk_01, Unk_02, Unk_03, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65: GUESS(low)
// LevelEntry_272fa0: STANDIN GUESS(low)
// TESLevSpell, TESForm, MagicSystem::School: from skyrim_shared/magic/TESLevSpell_272950.h, labelled there
// TESLeveledList, entries, numEntries, GetCalcAllBelow: from skyrim_shared/forms/TESLeveledList_1e88a0.h, labelled there
// MagicItem: from skyrim_shared/magic/MagicItem.h, labelled there
// Function153940: from unmapped/support/FreeFunction_153940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/forms/TESLeveledList_1e88a0.h"
#include "../../skyrim_shared/magic/MagicItem.h"
#include "../../skyrim_shared/magic/TESLevSpell_272950.h"
#include "FreeFunction_153940.h"

// One entry of the list: the form, its count and the level it needs.
struct LevelEntry_272fa0
{
    TESForm*      form;   // 00
    std::uint16_t count;  // 08
    std::uint16_t level;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(LevelEntry_272fa0) == 0x18, "LevelEntry_272fa0 size");

// The leveled list with its table up to the slot that is called.
class LevelList_272fa0 : public TESLeveledList
{
public:
    virtual void Unk_01();                // 01
    virtual void Unk_02();                // 02
    virtual void Unk_03();                // 03
    virtual std::uint8_t GetChanceNone();  // 04
};

// The spell list: only the leveled list inside it is used.
struct LevSpellView_272fa0
{
    std::uint64_t    unk00[6];  // 00
    LevelList_272fa0 list;      // 30
};
static_assert(offsetof(LevSpellView_272fa0, list) == 0x30, "list offset");

// The spell with its table up to the slot that is called.
class MagicItem_272fa0 : public MagicItem
{
public:
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual std::int32_t GetAssociatedSkill() const;  // 66
};

std::uint32_t Function273390();  // Not reconstructed here; guess: a random number.
