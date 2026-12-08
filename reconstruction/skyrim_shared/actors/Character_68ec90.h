// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, AIProcess, Function68ec90, Function6f4820, flagsE8, currentProcess, unk110, a_value, a_force, a_actor, a_kind, a_extra: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character;

class AIProcess {
public:
    void Function6f4820(Character* a_actor, std::uint32_t a_kind, std::uint32_t a_value, void* a_extra);
};

class Character {
public:
    void Function68ec90(std::uint32_t a_value, bool a_force);

    std::uint8_t pad00[0xE8];
    std::uint32_t flagsE8;
    std::uint8_t padEC[0x0C];
    AIProcess* currentProcess;
    std::uint8_t pad100[0x10];
    float unk110;
};

static_assert(offsetof(Character, flagsE8) == 0xE8, "Character::flagsE8 offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
static_assert(offsetof(Character, unk110) == 0x110, "Character::unk110 offset");
