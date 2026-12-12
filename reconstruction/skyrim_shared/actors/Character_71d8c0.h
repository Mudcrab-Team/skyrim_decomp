// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Character::Function71d8c0, Character::Function690b20, gPlayerActor, TestBoolBitsBit26, TestBoolFlagsBit12, a_target: GUESS(low); gPlayerActor is the global at RVA 0x3230778
// Actor, Actor::boolBits, Actor::boolFlags, Actor::IsDead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared Actor.h
#pragma once

#include <cstdint>

#include "Actor.h"

extern Actor* gPlayerActor;

inline bool TestBoolBitsBit26(std::uint32_t a_bits)
{
    return static_cast<bool>((a_bits >> 26) & 1);
}

inline bool TestBoolFlagsBit12(std::uint32_t a_flags)
{
    return static_cast<bool>((a_flags >> 12) & 1);
}

class Character : public Actor
{
public:
    bool Function71d8c0(Actor* a_target);
    bool Function690b20();
};
