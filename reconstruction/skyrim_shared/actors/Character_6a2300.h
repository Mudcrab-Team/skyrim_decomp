// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, CharacterProcess, CharacterProcess::unk137, Character::unkF8: GUESS(low)
// Character::Function6a2300, CharacterProcess::Function6fe550, CharacterTarget, CharacterTarget::Function7c2eb0: GUESS(low)
// unk000, unkF8 filler and padding: GUESS(low)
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

class CharacterTarget
{
public:
    void* Function7c2eb0(std::uint32_t a_value);
};

class Character
{
public:
    void* Function6a2300(void* a_arg, std::uint32_t a_value);

    std::uint8_t      unk000[0xF8];  // 000, unknown region
    CharacterProcess* unkF8;         // F8
};
static_assert(offsetof(Character, unkF8) == 0xF8, "Character::unkF8 offset");
