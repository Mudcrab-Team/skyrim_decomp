// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the Fallout 4 decompilation cited below; layouts, offsets, slots and constants from the pinned image listing
// Adapted bodies: Projectile::UpdateInInventory from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f5.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f5.cpp:439
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, TESForm, TESObjectREFR, Actor, AIProcess, TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// AIProcess::SetupSpecialIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::formType, FormType::ActorCharacter, Projectile::desiredTarget, Projectile::livingTime, Projectile::flags, Actor::currentProcess, a_actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::ProcessGreet: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile::UpdateInInventory, AIProcess::SetPlantedExplosive, ThreatList::AddThreat: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the source declares AddThreat in a class of another name
// Projectile::GetDesiredTarget: GUESS(low); for the member that the Fallout source reads as hDesiredTarget
// ThreatList, ThreatManager, ThreatManager::threats, g_threatManager, kInInventory, kTargetAlerted, a_arg2..a_arg10: GUESS(low); the object behind the global at 0x3254a78 and the callee at 0x864600
// Setting, SettingT, GameSettingCollection: EXE_RTTI
// Setting::GetFloatValue, Setting::floatValue, Setting::settingName: GUESS(low); the setting class follows the merged header skyrim_shared/actors/Character_8f23e0.h
// fProjectileInventoryGrenadeFreakoutTime: OBSERVED; the setting's own name in the image
// unk00, unk08, unk1B, unk30, unkA0, unk130, unk1A0: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header BSPointerHandleLookup.h, labelled there
#pragma once

#include "BSPointerHandleLookup.h"

class Actor;
class Projectile;
class TESIdleForm;

// A game setting: a virtual table, the value and the setting's name.
class Setting
{
public:
    virtual ~Setting();

    float GetFloatValue() const { return floatValue; }

    float       floatValue;   // 08
    const char* settingName;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

class GameSettingCollection;

template <class T>
class SettingT : public Setting
{
};

extern SettingT<GameSettingCollection> fProjectileInventoryGrenadeFreakoutTime;

class ThreatList
{
public:
    void AddThreat(Projectile* a_projectile);  // callee at 0x864600, declared only
};

struct ThreatManager
{
    std::uint8_t unk00[0x28];  // 00
    ThreatList*  threats;      // 28
};
static_assert(offsetof(ThreatManager, threats) == 0x28, "ThreatManager::threats offset");

extern ThreatManager* g_threatManager;  // 0x3254a78

class AIProcess
{
public:
    void SetPlantedExplosive(bool a_set);  // callee at 0x6f6360, declared only
    void ProcessGreet(Actor* a_actor, std::uint32_t a_type, std::uint32_t a_subType, Actor* a_target, void* a_topic, bool a_arg6,
                      bool a_arg7, bool a_arg8, bool a_arg9);  // callee at 0x6f45c0, declared only
    bool SetupSpecialIdle(Actor* a_actor, std::uint32_t a_action, TESIdleForm* a_idle, bool a_arg5, bool a_arg6,
                          class TESObjectREFR* a_target);  // callee at 0x6f0a20, declared only
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unkA0[0x58];     // A0
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kInInventory = 10;
    static constexpr std::uint32_t kTargetAlerted = 11;

    void UpdateInInventory();

    ObjectRefHandle GetDesiredTarget() const { return desiredTarget; }

    std::uint8_t    unkA0[0x8C];    // A0
    ObjectRefHandle desiredTarget;  // 12C
    std::uint8_t    unk130[0x6C];   // 130
    float           livingTime;     // 19C
    std::uint8_t    unk1A0[0x34];   // 1A0
    std::uint32_t   flags;          // 1D4
};
static_assert(offsetof(Projectile, desiredTarget) == 0x12C, "Projectile::desiredTarget offset");
static_assert(offsetof(Projectile, livingTime) == 0x19C, "Projectile::livingTime offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
