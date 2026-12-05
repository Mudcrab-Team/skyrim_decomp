// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a9840, Function6fe000, Function703320, Function6fe650, AIProcess, currentProcess, skip: GUESS(low); stand-ins
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct AIProcess
{
    std::uint32_t Function6fe000();
    bool Function703320();
    void Function6fe650(Actor* actor);

    std::uint8_t pad00[0x137];
    std::uint8_t skip;
};

class Actor
{
public:
    std::uint32_t Function6a9840();

    std::uint8_t pad00[0xF8];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
