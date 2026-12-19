// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, Actor, ActorValueOwner, ActorState, ActorState1, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// GetScale: SYMBOLS(tesv-2013-map)
// Function692790, Function420ab0, GetFloat6bdda0, unknown08, bits: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    float GetScale() const;

    std::uint8_t unknown08[0xA8];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

struct ActorState1
{
    bool DoGetMoveModeBits(std::uint32_t a_mask) const;

    std::uint32_t bits;  // 00
};

class ActorState
{
public:
    virtual ~ActorState();

    float Function420ab0(float a_amount, bool a_flagA, bool a_flagB);

    ActorState1 actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};

class Actor : public TESObjectREFR, public ActorValueOwner, public ActorState
{
public:
    float GetFloat6bdda0();
    float Function692790();
};
