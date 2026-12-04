// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, GetLineOfSightImplementation: CRASHLOGGER_PDB(59818@2026.10.24)
// currentProcess: GUESS(low); stand-in member for the process pointer
// AIProcess, LosEntryList, LosEntry, Function6ff550, Function7c3eb0, skip, flag: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct LosEntry
{
    std::uint8_t pad00[0x14];
    std::uint8_t flag;
};

struct LosEntryList
{
    LosEntry* Function7c3eb0(std::uint32_t index);
};

struct AIProcess
{
    LosEntryList* Function6ff550(Actor* actor, void* target);

    std::uint8_t pad00[0x137];
    std::uint8_t skip;
};

class Actor
{
public:
    std::uint8_t GetLineOfSightImplementation(void* target, std::uint32_t index);

    std::uint8_t pad00[0xF8];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
