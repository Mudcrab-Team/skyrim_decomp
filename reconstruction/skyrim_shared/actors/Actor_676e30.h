// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, Func167_1405D3B50: CRASHLOGGER_PDB(59818@2026.10.24)
// Function722110, Function1064570, Function54a560, AIProcess, ProcessState, ActorTracker, actorTracker: GUESS(low); stand-ins
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct ProcessState
{
    void Function1064570(std::uint32_t value);
};

struct AIProcess
{
    ProcessState* Function722110();
};

struct ActorTracker
{
    void Function54a560(Actor* actor);
};

class Actor
{
public:
    bool Func167_1405D3B50();

    std::uint8_t pad00[0xF8];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern ActorTracker* actorTracker;
