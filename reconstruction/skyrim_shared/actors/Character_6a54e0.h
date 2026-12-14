// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character::sub_1405FF8C0, Character: CRASHLOGGER_PDB(59818@2026.10.24); name and class only
// CharacterProcess, CharacterProcess::Function6fd770, CharacterProcess::Function722580: GUESS(low)
// CharacterFlagsOwner, CharacterFlagsOwner::unk108, CharacterFlagsOwner::GetFlag15: GUESS(low)
// Character::unkCC, Character::unkF8, Character::unk1F8, unk00, unkD0, unk100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CharacterProcess
{
public:
    void Function6fd770();
    void Function722580();
};

class CharacterFlagsOwner
{
public:
    bool GetFlag15() const { return (unk108 >> 15) & 1; }

    std::uint8_t  unk000[0x108];  // 000, unknown region
    std::uint32_t unk108;         // 108
};
static_assert(offsetof(CharacterFlagsOwner, unk108) == 0x108, "CharacterFlagsOwner::unk108 offset");

class Character
{
public:
    void sub_1405FF8C0();

    std::uint8_t         unk00[0xCC];   // 00, unknown region
    std::uint32_t        unkCC;         // CC
    std::uint8_t         unkD0[0x28];   // D0, unknown region
    CharacterProcess*    unkF8;         // F8
    std::uint8_t         unk100[0xF8];  // 100, unknown region
    CharacterFlagsOwner* unk1F8;        // 1F8
};
static_assert(offsetof(Character, unkCC) == 0xCC, "Character::unkCC offset");
static_assert(offsetof(Character, unkF8) == 0xF8, "Character::unkF8 offset");
static_assert(offsetof(Character, unk1F8) == 0x1F8, "Character::unk1F8 offset");
