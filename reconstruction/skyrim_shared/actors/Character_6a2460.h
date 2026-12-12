// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Character::Function6a2460, Character::unkF8, CharacterProcess, CharacterProcess::unk137, CharacterProcess::Function6fe550: GUESS(low)
// CharacterTarget, CharacterTarget::Function7c2eb0, CharacterEntry, CharacterEntry::unk15: GUESS(low)
// unk000 and padding: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;
class CharacterTarget;

class CharacterProcess
{
public:
    CharacterTarget* Function6fe550(Character* a_actor, void* a_arg);

    std::uint8_t unk000[0x137];  // 000, unknown region
    std::uint8_t unk137;         // 137
};
static_assert(offsetof(CharacterProcess, unk137) == 0x137, "CharacterProcess::unk137 offset");

class CharacterEntry
{
public:
    std::uint8_t unk00[0x15];  // 00, unknown region
    std::uint8_t unk15;        // 15
};
static_assert(offsetof(CharacterEntry, unk15) == 0x15, "CharacterEntry::unk15 offset");

class CharacterTarget
{
public:
    CharacterEntry* Function7c2eb0(std::uint32_t a_value);
};

class Character
{
public:
    std::uint8_t Function6a2460(void* a_arg, std::uint32_t a_value);

    std::uint8_t      unk000[0xF8];  // 000, unknown region
    CharacterProcess* unkF8;         // F8
};
static_assert(offsetof(Character, unkF8) == 0xF8, "Character::unkF8 offset");
