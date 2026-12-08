// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character::sub_1405FC670, Character::sub_1402A9B30: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, ExtraDataList, ActorProcess, Function164c50, Function6e9a80, Function2f3e00, extraList, currentProcess, unk50, unk54, unk60, unk00, a_worldspace, a_cell, a_position, a_value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList {
public:
    void* Function164c50();

    std::uint64_t unk00;
};

class ActorProcess {
public:
    void* Function6e9a80();

    std::uint64_t unk00;
};

class Character {
public:
    void* Function2f3e00();
    void sub_1402A9B30(void* a_worldspace, std::uint64_t a_cell, float* a_position, float a_value);
    void sub_1405FC670();

    std::uint8_t unk00[0x50];
    float unk50;
    float unk54[3];
    std::uint64_t unk60;
    std::uint8_t unk68[0x08];
    ExtraDataList extraList;
    std::uint8_t unk78[0x80];
    ActorProcess* currentProcess;
};

static_assert(offsetof(Character, unk54) == 0x54, "Character::unk54 offset");
static_assert(offsetof(Character, unk60) == 0x60, "Character::unk60 offset");
static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
