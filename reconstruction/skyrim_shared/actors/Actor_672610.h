// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, sub_1405CF640: CRASHLOGGER_PDB(59818@2026.10.24)
// Function672610, Function2f5860, Function6e1530, Function6f6420, FlagBlock, AIProcess, Vec3, kDisabledValue: GUESS(low); stand-ins
// flagBlock, currentProcess, position: GUESS(low); stand-in members
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct Vec3
{
    float x;
    float y;
    float z;
};

struct FlagBlock
{
    bool Function6e1530(std::uint32_t mask);

    std::uint8_t data[0x8];
};

struct AIProcess
{
    Vec3* Function6f6420(Actor* actor);
};

extern const float kDisabledValue;

class Actor
{
public:
    Vec3* Function672610();
    float Function2f5860();

    std::uint8_t pad00[0x54];
    Vec3 position;
    std::uint8_t pad60[0xC0 - 0x60];
    FlagBlock flagBlock;
    std::uint8_t padC8[0xF8 - 0xC8];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, flagBlock) == 0xC0, "Actor::flagBlock offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
