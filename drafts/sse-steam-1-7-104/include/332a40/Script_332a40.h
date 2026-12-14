// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// ScriptBleedoutView: GUESS(low); isolated view for the actor state subobject.
// Actor, ActorValueOwner, ActorState, ActorState::ActorState1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kEssentialDown, ACTOR_LIFE_STATE::kBleedout, ActorState::actorState1, ActorState::ActorState1::lifeState, ActorState::GetLifeState, ActorState::IsBleedingOut, Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::ActorState1::unk00, ActorState::ActorState1::unk25, ActorState::unk0C, Actor::unkD0, kEmptyString, g_fmt1838964, g_fmt1838970: GUESS(low)
// Adapted bodies: ActorState::GetLifeState from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h:158, MIT. ActorState::IsBleedingOut follows the predicate at :162 (MIT) for the same two life states, rewritten as one range test instead of its switch.
#pragma once

#include "Script_330e90.h"
#include "Script.h"
#include "../../../../reconstruction/skyrim/ai/ActorProcess.h"

namespace ScriptBleedoutView
{
    enum class ACTOR_LIFE_STATE : std::uint32_t
    {
        kEssentialDown = 7,
        kBleedout = 8
    };

    class ActorValueOwner
    {
    public:
        virtual ~ActorValueOwner();
    };

    class ActorState
    {
    public:
        virtual ~ActorState();

        struct ActorState1
        {
            std::uint32_t unk00 : 21;
            ACTOR_LIFE_STATE lifeState : 4;
            std::uint32_t unk25 : 7;
        };

        ACTOR_LIFE_STATE GetLifeState() const noexcept
        {
            return actorState1.lifeState;
        }

        // Essential actors in the downed state also count as bleeding out.
        bool IsBleedingOut() const noexcept
        {
            return (static_cast<std::uint32_t>(GetLifeState()) -
                static_cast<std::uint32_t>(ACTOR_LIFE_STATE::kEssentialDown)) <=
                (static_cast<std::uint32_t>(ACTOR_LIFE_STATE::kBleedout) -
                static_cast<std::uint32_t>(ACTOR_LIFE_STATE::kEssentialDown));
        }

        ActorState1 actorState1;
        std::uint32_t unk0C;
    };

    class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
    {
    public:
        std::uint8_t unkD0[0x28];
        ActorProcess* currentProcess;
    };
}

extern const char kEmptyString[];
extern const char g_fmt1838964[];
extern const char g_fmt1838970[];
