// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::DamageActorValue: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// MagicTarget, ActorValueOwner, Actor, ActorValueInfo, ActorValueList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor derives from TESObjectREFR, MagicTarget and ActorValueOwner, whose subobject sits at 0xB8 in this build (RE/A/Actor.h); only the members the compared code uses are declared
// ActorValue, ActorValue::kHealth, ACTOR_VALUE_MODIFIER, ACTOR_VALUE_MODIFIER::kDamage, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ActorValueOwner::SetBaseActorValue, ActorValueOwner::ModActorValue, ActorValueOwner::RestoreActorValue, ActorValueOwner::SetActorValue, a_akValue, a_value, a_modifier, ActorValueInfo::flags, ActorValueList::unk00, ActorValueList::actorValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); kHealth is 24, kDamage is 2, slots 0x01 to 0x07 of ActorValueOwner, flags at 0x60, actorValues at 0x08 (RE/A/ActorValueOwner.h, RE/A/ActorValues.h, RE/A/ActorValueInfo.h, RE/A/ActorValueList.h)
// ActorValueList::Function4430e0: GUESS(low); the name the merged unit skyrim_shared/actors/ActorValueList_4430e0.h uses; presumably returns the actor value name printed in the message
// g_actorValueList219dec8: GUESS(low); the actor value list pointer, spelled as in the merged unit skyrim_shared/actors/PlayerCharacter_75c0a0.h
// TestBit: GUESS(low); a flag-word bit test by bit index, taking the word by value (docs/matching-cookbook.md, rule 16); the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h declares the same helper
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check on the merged unit skyrim_shared/quest/TESQuestTarget_3e2be0.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Actor::HandleHealthDamage, a_attacker, a_damage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slot 0x5E of TESObjectREFR (RE/T/TESObjectREFR.h) and slot 0x104 of Actor (RE/A/Actor.h)
// Actor::SlotA2 to Actor::Slot103: GUESS(low); virtual slots whose names are unknown
// ActorValueInfo::kScriptLockedBit: GUESS(low); the flag bit the message reads as values scripts and the console cannot change
// ActorValueInfo::kNegatedBit: GUESS(low); the flag bit under which the amount is applied as given instead of as a negative magnitude; its meaning is a guess
// g_format183ddb0: GUESS(low); the message for an actor value that cannot be changed
// ActorValueInfo::unk00, ActorValueList::unk04, a_flags, a_bit, actorValue, amount, actor, damage, index, log: GUESS(low)
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESForm, TESBoundObject, TESObjectREFR and their parts: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
// SpellDispelData, MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the dispel data is only pointed to
// MagicTarget::unk11, MagicTarget::unk12, MagicTarget::unk14: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/refs/TESObjectREFR_3691f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

// Tests one bit of a flag word, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class ActorValue : std::int32_t
{
    kHealth = 24
};

struct ACTOR_VALUE_MODIFIERS
{
    enum ACTOR_VALUE_MODIFIER : std::uint32_t
    {
        kDamage = 2
    };
};
using ACTOR_VALUE_MODIFIER = ACTOR_VALUE_MODIFIERS::ACTOR_VALUE_MODIFIER;

class ActorValueInfo
{
public:
    static constexpr std::uint32_t kScriptLockedBit = 14;
    static constexpr std::uint32_t kNegatedBit = 9;

    std::uint8_t  unk00[0x60];  // 00
    std::uint32_t flags;        // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");

class ActorValueList
{
public:
    static const char* Function4430e0(std::int32_t index);  // compared callee: 0x4430e0

    std::uint32_t   unk00;              // 00
    std::uint32_t   unk04;              // 04
    ActorValueInfo* actorValues[0xA4];  // 08
};
static_assert(offsetof(ActorValueList, actorValues) == 0x08, "ActorValueList::actorValues offset");

extern ActorValueList* g_actorValueList219dec8;

class SpellDispelData;

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                                    // 00
    virtual float GetActorValue(ActorValue a_akValue);                             // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);                    // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);                         // 03
    virtual void  SetBaseActorValue(ActorValue a_akValue, float a_value);          // 04
    virtual void  ModActorValue(ActorValue a_akValue, float a_value);              // 05
    virtual void  RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_akValue, float a_value);  // 06
    virtual void  SetActorValue(ActorValue a_akValue, float a_value);              // 07
};

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC();
    virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1();
    virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6();
    virtual void SlotF7(); virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB();
    virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE(); virtual void SlotFF(); virtual void Slot100();
    virtual void Slot101(); virtual void Slot102(); virtual void Slot103();
    virtual void HandleHealthDamage(Actor* a_attacker, float a_damage);  // 104
};
static_assert(sizeof(Actor) == 0xC0, "Actor stand-in size: ActorValueOwner at 0xB8");

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_format183ddb0[];

class GameFunctions
{
public:
    static bool DamageActorValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);
};
