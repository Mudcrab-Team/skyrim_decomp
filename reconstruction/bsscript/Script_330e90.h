// Source exposure: mixed (2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24, pinned image and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations from the labelled sources and observed use.
// Adapted bodies: TESObjectREFR::GetBaseObject, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/T/TESObjectREFR.cpp:154, MIT. The same TESObjectREFR::GetBaseObject body also appears in powerof3/CommonLibSSE@654e55f src/RE/T/TESObjectREFR.cpp:184 (GPL-3.0). No code was adapted from the fork.
// TESObjectREFR, TESBoundObject, OBJ_REFR, TESNPC, TESRace, Actor, PlayerCharacter, BGSKeyword, TESContainer, MagicTarget, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetMagicTarget, TESObjectREFR::GetBaseObject, TESObjectREFR::data, OBJ_REFR::objectReference, TESForm::formType, Actor::currentProcess, TESNPC::race, MagicTarget::~MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission) OBSERVED; same binding at 0x22b2c0 as the shared FormType declaration. These calls do not supply a separate form type.
// TESObjectREFR::GetItemHealthPercent: SYMBOLS(tesv-2013-map)
// TESObjectREFR::GetContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges::GetItemCountWithKeyword, InventoryChanges::GetWornApparelCountWithKeyword, MagicTarget::IsSpellTypeTarget: SYMBOLS(tesv-2013-map)
// g_fmt1836fc8, g_fmt1837018, g_fmt1837030, g_fmt1837080, TESObjectREFR::unk20, TESObjectREFR::unk48, TESNPC::unk30, TESBoundObject::unk20, Actor::unkB8, MagicTarget::unk08: GUESS(low)
// PlayerCharacter::singleton: STANDIN GUESS(low)
// TESObjectREFR::AsActor: GUESS(low); follows the existing tree's actor helper name.
// ActorCharacter, NPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter and FormType::NPC, missing from the shared TESForm.h.
// Actor::GetDetectionCalculatedValue: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); CrashLogger provides the method name on Character. The Actor owner is inferred from this caller. The defining unit calls it Actor::Function6a2520.
// Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44, Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C: OBSERVED; slot indices with existing tree placeholder spelling.
// MagicSystem, MagicSystem::SpellType, MagicSystem::SpellType::kDisease: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "../skyrim_shared/forms/TESForm.h"
#include "../skyrim_shared/conditions/Script.h"

class TESContainer;
class TESRace;
class BGSKeyword;
class MagicTarget;

struct ActorProcess;

namespace ConditionFormType
{
    constexpr auto ActorCharacter = static_cast<FormType>(0x3E);
    constexpr auto NPC = static_cast<FormType>(0x2B);
}

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[16];
};

class TESNPC : public TESBoundObject
{
public:
    std::int32_t IsFemale();

    std::uint8_t unk30[296];
    TESRace* race;
};

class InventoryChanges
{
public:
    std::uint32_t GetItemCountWithKeyword(const BGSKeyword*) const;
    std::uint32_t GetWornApparelCountWithKeyword(const BGSKeyword*) const;
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;
};

class TESObjectREFR : public TESForm
{
public:
    // Keep the virtual entries before GetMagicTarget in order.
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual MagicTarget* GetMagicTarget();

    Actor* AsActor();

    TESBoundObject* GetBaseObject() const
    {
        return data.objectReference;
    }

    TESContainer* GetContainer() const;
    float GetItemHealthPercent() const;
    InventoryChanges* GetInventoryChanges() const;

    std::uint8_t unk20[32];
    OBJ_REFR data;
    std::uint8_t unk48[88];
};

namespace MagicSystem
{
    enum class SpellType
    {
        kDisease = 1
    };
}

class MagicTarget
{
public:
    virtual ~MagicTarget();
    bool IsSpellTypeTarget(MagicSystem::SpellType);

    std::uint8_t unk08[16];
};

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    std::int32_t GetDetectionCalculatedValue(void*, int);

    std::uint8_t unkB8[64];
    ActorProcess* currentProcess;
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

extern const char g_fmt1836fc8[];
extern const char g_fmt1837018[];
extern const char g_fmt1837030[];
extern const char g_fmt1837080[];
