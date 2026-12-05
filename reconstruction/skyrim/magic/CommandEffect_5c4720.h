// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CommandEffect, ActiveEffect, ActiveEffect::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorHandle, commandedActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: GUESS(low)
// unk08, magnitude, flagsLow, flags7E, flagsHigh, unk80, unk94: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstdint>

class ActiveEffect
{
public:
    ActiveEffect();
    virtual ~ActiveEffect();  // 00

    std::uint8_t  unk08[0x70];  // 08..77
    float         magnitude;    // 78
    std::uint16_t flagsLow;     // 7C
    std::uint8_t  flags7E;      // 7E
    std::uint8_t  flagsHigh;    // 7F
    std::uint8_t  unk80[0x10];  // 80..8F
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

// A 32-bit handle stand-in; its default constructor sets the value to zero.
class ActorHandle
{
public:
    ActorHandle() : value(0) {}

    std::uint32_t value;  // 00
};
static_assert(sizeof(ActorHandle) == 0x4, "ActorHandle size");

class CommandEffect : public ActiveEffect
{
public:
    CommandEffect();

    ActorHandle   commandedActor;  // 90
    std::uint32_t unk94;           // 94
};
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");
