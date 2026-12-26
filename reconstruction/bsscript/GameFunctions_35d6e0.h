// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::SetActorFullName: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; called as in the merged unit bsscript/Script_351170.h, with the script-data pointer CommonLibSSE-NG declares
// Actor, TESFullName, TESContainer, TESSpellList, TESAIForm, TESNPC, TESObjectACTI, BGSTalkingActivator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and bases the compared code uses are declared; TESNPC carries TESFullName at 0xD8 and TESObjectACTI at 0x30 as in RE/T/TESActorBase.h and RE/T/TESObjectACTI.h, with the TESActorBase level folded into TESNPC
// TESFullName::GetFullNameLength, TESFullName::GetFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual slots 0x04 and 0x05 (RE/T/TESFullName.h)
// TESNPC::ChangeFlags, TESNPC::ChangeFlags::ChangeFlag, TESNPC::ChangeFlags::kFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the change flag (RE/T/TESNPC.h)
// kActivatorFullNameChange: GUESS(low); the change flag recorded for the activator name; the cell flag of the same value is named kFullName
// TESFullName::Function36dd20, a_text: GUESS(low); declared as in the merged unit skyrim_shared/forms/TESFullName_36dd20.h, which stores the new name text
// BGSMessage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the parameter table of this command asks for a message, and the form has its full name at 0x20 (RE/B/BGSMessage.h)
// TESDescription, fileOffset, BGSMenuIcon, TESQuest, icon, ownerQuest, menuButtons, displayTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerObject, SpellData, AIDATA_GAME, PackageList, TESPackage, containerObjects, numContainerObjects, allowStolenItems, actorEffects, aggroRadius, aiData, aiPackages: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the packed settings are one word here
// chunkOffset, AIDATA_GAME::unk00, unk0A, unk0B, item, next, messageFlags: GUESS(low)
// TESFullName::unk08, source, actor, npc, baseObject: GUESS(low)
// TESForm, TESBoundObject, TESObjectREFR and their parts: from skyrim_shared/refs/TESObjectREFR_3691f0.h, labelled there
// TESActorBaseData: from skyrim_shared/forms/TESActorBaseData_35f190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/forms/TESActorBaseData_35f190.h"
#include "../skyrim_shared/refs/TESObjectREFR_3691f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    void Function36dd20(const char* a_text);  // compared callee: 0x36dd20

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

struct ContainerObject;
class SpellData;
class TESPackage;
class BGSMenuIcon;
class TESQuest;

class TESContainer : public BaseFormComponent
{
public:
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
    bool              allowStolenItems;     // 14
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

class TESSpellList : public BaseFormComponent
{
public:
    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

// The settings of an actor's behaviour.
struct AIDATA_GAME
{
    std::uint32_t unk00;           // 0, packed settings such as aggression and confidence
    std::uint16_t aggroRadius[3];  // 4
    std::uint8_t  unk0A;           // A
    std::uint8_t  unk0B;           // B
};
static_assert(sizeof(AIDATA_GAME) == 0xC, "AIDATA_GAME size");

// The first package and the rest of the list.
struct PackageList
{
    TESPackage*  item;  // 00
    PackageList* next;  // 08
};

class TESAIForm : public BaseFormComponent
{
public:
    AIDATA_GAME aiData;      // 08
    PackageList aiPackages;  // 18
};
static_assert(offsetof(TESAIForm, aiPackages) == 0x18, "TESAIForm::aiPackages offset");
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class TESNPC : public TESBoundObject, public TESActorBaseData, public TESContainer, public TESSpellList, public TESAIForm,
               public TESFullName
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kFullName = 1 << 5
        };
    };
};

class TESObjectACTI : public TESBoundObject, public TESFullName
{
};

class BGSTalkingActivator : public TESObjectACTI
{
};

constexpr std::uint32_t kActivatorFullNameChange = 1 << 2;

// The place of a form's description text in its file.
class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;   // 08
    std::uint32_t chunkOffset;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

// A message form; only its full name is used here.
class BGSMessage :
    public TESForm,        // 00
    public TESFullName,    // 20
    public TESDescription  // 30
{
public:
    BGSMenuIcon*  icon;               // 40
    TESQuest*     ownerQuest;         // 48
    void*         menuButtons[2];     // 50, the first item of a list and its next node
    std::uint32_t messageFlags;       // 60
    std::uint32_t displayTime;        // 64
};
static_assert(offsetof(BGSMessage, displayTime) == 0x64, "BGSMessage::displayTime offset");

class Actor : public TESObjectREFR
{
};

// Returns this reference as an Actor when its form type says it is one, otherwise null.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class GameFunctions
{
public:
    static bool SetActorFullName(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr);
};
