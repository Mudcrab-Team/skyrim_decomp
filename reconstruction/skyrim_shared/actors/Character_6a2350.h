// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Character::Function6a2350, Character::unkF8, CharacterProcess, CharacterProcess::Function6fe550, CharacterTarget, CharacterTarget::Function7c2c10: GUESS(low)
// unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;
class CharacterTarget;

class CharacterProcess
{
public:
    CharacterTarget* Function6fe550(Character* a_actor, void* a_arg);
};

class CharacterTarget
{
public:
    void Function7c2c10(void* a_arg, std::uint32_t a_value);
};

class Character
{
public:
    bool Function6a2350(void* a_arg, void* a_other, std::uint32_t a_value);

    std::uint8_t      unk000[0xF8];  // 000, unknown region
    CharacterProcess* unkF8;         // F8
};
static_assert(offsetof(Character, unkF8) == 0xF8, "Character::unkF8 offset");
