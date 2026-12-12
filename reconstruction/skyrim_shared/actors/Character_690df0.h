// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character::sub_1405EBFC0: CRASHLOGGER_PDB(59818@2026.10.24)
// IAnimationGraphManagerHolder: EXE_RTTI
// Character, AIProcess, Function553eb0, animationGraphHolder, currentProcess, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IAnimationGraphManagerHolder {
public:
    virtual ~IAnimationGraphManagerHolder();

    void Function553eb0();
};

class AIProcess {
public:
    ~AIProcess();

    std::uint8_t unk00[0x140];
};

class Character {
public:
    void sub_1405EBFC0();

    std::uint8_t unk00[0x38];
    IAnimationGraphManagerHolder animationGraphHolder;
    std::uint8_t unk40[0xB8];
    AIProcess* currentProcess;
};

static_assert(offsetof(Character, animationGraphHolder) == 0x38, "Character::animationGraphHolder offset");
static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
