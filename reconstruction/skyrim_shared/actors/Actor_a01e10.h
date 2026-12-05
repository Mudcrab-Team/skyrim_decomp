// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, PlayerCharacter, singleton, SendAssaultAlarm: CRASHLOGGER_PDB(59818@2026.10.24)
// Functiona01e10, Function682e70, Function6f5520, AIProcess, flags, currentProcess: GUESS(low); stand-ins
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

class PlayerCharacter
{
public:
    static PlayerCharacter* singleton;
};

struct AIProcess
{
    void Function6f5520(Actor* actor, PlayerCharacter* target, std::uint32_t mode);
};

class Actor
{
public:
    static void Functiona01e10(void* vm, std::uint32_t stackId, Actor* actor);
    void Function682e70(PlayerCharacter* target, bool value);

    std::uint8_t pad00[0xE8];
    std::uint32_t flags;
    std::uint8_t padEC[0xF8 - 0xEC];
    AIProcess* currentProcess;
};
static_assert(offsetof(Actor, flags) == 0xE8, "Actor::flags offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
