// Source exposure: mixed (pinned image listing; CrashLogger PDB owner and size hint; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; owner class from the CrashLogger PDB hint.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorState: CRASHLOGGER_PDB(59818@2026.10.24)
// GetHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function6b5a10, Actor, ActorPrefix, unk00: GUESS(low)
#pragma once

#include <cstdint>

class ActorState
{
public:
    float Function6b5a10();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ActorState) == 0x8, "ActorState size");

class ActorPrefix
{
public:
    std::uint8_t unk00[0xC0];  // 00
};
static_assert(sizeof(ActorPrefix) == 0xC0, "ActorPrefix size");

class Actor : public ActorPrefix, public ActorState
{
public:
    float GetHeight() const;
};
