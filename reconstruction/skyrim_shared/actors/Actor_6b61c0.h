// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, IAnimationGraphManagerHolder::GetGraphVariableImplBool: CRASHLOGGER_PDB(59818@2026.10.24); the body runs on the holder subobject
// Function6b61c0, Function7219f0, Functionbec140, AIProcess, GraphManager, currentProcess: GUESS(low); stand-ins
#pragma once

#include <cstddef>
#include <cstdint>

struct GraphManager
{
    bool Functionbec140(const void* name, bool& output);
};

struct AIProcess
{
    GraphManager* Function7219f0();
};

class Actor
{
public:
    bool Function6b61c0(const void* name, bool& output);

    std::uint8_t pad00[0xF8];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
