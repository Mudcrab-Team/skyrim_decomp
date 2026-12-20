// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations from the labelled sources and observed use.
// Adapted bodies: ActorState::GetSitSleepState, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h:159, MIT. The same ActorState::GetSitSleepState body also appears in powerof3/CommonLibSSE@654e55f include/RE/A/ActorState.h:160 (GPL-3.0). No code was adapted from the fork.
// Script: STANDIN SYMBOLS(tesv-2013-map)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_31dfb70: GUESS(low); existing tree spellings.
// Script_tls_0x600, g_fmt1837118: GUESS(low)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter, missing from the shared TESForm.h.
// TESObjectREFR::AsActor: GUESS(low); existing tree helper.
// ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SIT_SLEEP_STATE, kWantToSleep, kWaitingForSleepAnim, kIsSleeping, kWantToWake: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk20: GUESS(low)
// ActorState, ActorState1, ActorValueOwner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::GetSitSleepState, ActorState::actorState1, ActorState1::sitSleepState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::unk00, ActorState1::unk00, MagicTarget::unk08, Actor::unkD0: GUESS(low)
// MagicTarget::~MagicTarget, ActorValueOwner::~ActorValueOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../../../../reconstruction/skyrim_shared/forms/TESForm.h"
#include "../../../../reconstruction/skyrim/interface/ConsoleLog_90f1b0.h"

namespace ConditionFormType
{
    constexpr auto ActorCharacter = static_cast<FormType>(0x3E);
}

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kWantToSleep = 5,
    kWaitingForSleepAnim = 6,
    kIsSleeping = 7,
    kWantToWake = 8
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    Actor* AsActor();

    std::uint8_t unk20[128];  // 20
};

struct ActorState1
{
    std::uint32_t unk00 : 14;  // 00, low bits
    SIT_SLEEP_STATE sitSleepState : 4;  // 00
};

class ActorState
{
public:
    SIT_SLEEP_STATE GetSitSleepState() const noexcept
    {
        return actorState1.sitSleepState;
    }

    std::uint64_t unk00;        // 00
    ActorState1 actorState1;   // 08
};

class MagicTarget
{
public:
    virtual ~MagicTarget();

    std::uint8_t unk08[16];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
    std::uint8_t unkD0[48];  // D0
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Script
{
public:
    static bool GetSleepingConditionFunction(TESObjectREFR*, void*, void*, double&);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837118[];
