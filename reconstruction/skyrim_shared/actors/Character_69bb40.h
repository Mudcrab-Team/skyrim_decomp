// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character::sub_1405F6270, ActorProcess::SetEquippedHandItem: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, ActorProcess, Function720cd0, currentProcess, unk00, a_item, a_left, a_extra, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess {
public:
    void SetEquippedHandItem(void* a_item, bool a_left, void* a_extra);
    void Function720cd0(void* a_flag);
};

class Character {
public:
    void sub_1405F6270();

    std::uint8_t unk00[0xF8];
    ActorProcess* currentProcess;
};

static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
