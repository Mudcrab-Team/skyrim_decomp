// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Actor, UpdateMovement_ResetBumpTimer, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low); bytes before the process pointer that this function does not touch
// Function702520: GUESS(low); callee at 0x702520 with no name yet, takes the process pointer
#pragma once

#include <cstddef>
#include <cstdint>

class ActorProcess;

class Actor
{
public:
    std::uint8_t unk00[0xF8];      // 00
    ActorProcess* currentProcess;  // F8

    void UpdateMovement_ResetBumpTimer();
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

void Function702520(ActorProcess* a_process);
