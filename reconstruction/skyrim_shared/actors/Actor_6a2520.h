// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a2520, currentProcess, skip, value: GUESS(low); the first is a provisional method name, the rest stand-in members
// AIProcess, DetectionList, DetectionEntry, Function6ff550, Function7c3eb0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct DetectionEntry
{
    std::uint8_t pad00[0x10];
    std::int32_t value;
};

struct DetectionList
{
    DetectionEntry* Function7c3eb0(std::uint32_t index);
};

struct AIProcess
{
    DetectionList* Function6ff550(Actor* actor, void* target);

    std::uint8_t pad00[0x137];
    std::uint8_t skip;
};

class Actor
{
public:
    std::int32_t Function6a2520(void* target, std::uint32_t index);

    std::uint8_t pad00[0xF8];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
