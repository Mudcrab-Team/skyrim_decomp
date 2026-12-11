// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations from the labelled sources and observed use.
// Adapted bodies: TESObjectREFR::GetBaseObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectREFR.cpp:154, MIT. The same TESObjectREFR::GetBaseObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/T/TESObjectREFR.cpp:184 (GPL-3.0). No code was adapted from the fork. BSTArrayBase::size, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:40, MIT. The same BSTArrayBase::size body also appears in powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:49 (GPL-3.0). No code was adapted from the fork.
// Script: STANDIN SYMBOLS(tesv-2013-map)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_31dfb70: GUESS(low); existing tree spellings.
// Script_tls_0x600, g_fmt1837000: GUESS(low)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter, missing from the shared TESForm.h.
// TESObjectREFR::AsActor: GUESS(low); existing tree helper.
// ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk20: GUESS(low)
// TESFaction, FACTION_RANK, TESActorBaseData, TESNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FACTION_RANK::faction, TESActorBaseData::factions, TESNPC::actorData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::GetFactionRank: SYMBOLS(tesv-2013-map)
// FACTION_RANK::unk08, TESActorBaseData::unk00, TESNPC::unk88: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::_data, BSTArrayBase::_size, BSTArrayBase::size, BSTArray::begin, BSTArray::end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk08, T: GUESS(low)
// OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetBaseObject, TESObjectREFR::data, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk20, TESObjectREFR::unk48: GUESS(low)
// Actor::unkA0: GUESS(low)
// PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::singleton: STANDIN GUESS(low); existing tree spelling for the player pointer.
#pragma once

#include <cstdint>
#include "../../../../reconstruction/skyrim_shared/forms/TESForm.h"
#include "../../../../reconstruction/skyrim/interface/ConsoleLog_90f1b0.h"

namespace ConditionFormType
{
    constexpr auto ActorCharacter = static_cast<FormType>(0x3E);
}

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[16];  // 20
};

class TESFaction;

struct FACTION_RANK
{
    TESFaction* faction;  // 00
    std::uint8_t unk08[8];  // 08, faction entry stride
};

class BSTArrayHeapAllocator
{
public:
    void* _data;  // 00
    std::uint32_t unk08; // 08, keeps the size base at 0x10
};

class BSTArrayBase
{
public:
    constexpr std::uint32_t size() const noexcept
    {
        return _size;
    }

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    constexpr T* begin() const noexcept
    {
        if (size() == 0)
        {
            return nullptr;
        }
        return static_cast<T*>(_data);
    }

    constexpr T* end() const noexcept
    {
        if (size() == 0)
        {
            return nullptr;
        }
        return static_cast<T*>(_data) + size();
    }
};

class TESActorBaseData
{
public:
    char GetFactionRank(TESFaction*, bool) const;

    std::uint8_t unk00[64];  // 00
    BSTArray<FACTION_RANK> factions;        // 40
};

class TESNPC : public TESBoundObject
{
public:
    TESActorBaseData actorData;       // 30
    std::uint8_t unk88[216];     // 88
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class Actor;

class TESObjectREFR : public TESForm
{
public:
    Actor* AsActor();

    TESBoundObject* GetBaseObject() const
    {
        return data.objectReference;
    }

    std::uint8_t unk20[32];  // 20
    OBJ_REFR data;            // 40
    std::uint8_t unk48[88];   // 48
};

class Actor : public TESObjectREFR
{
    std::uint8_t unkA0[96];  // A0
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};

class Script
{
public:
    static bool SameFactionAsPCConditionFunction(TESObjectREFR*, void*, void*, double&);
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837000[];
