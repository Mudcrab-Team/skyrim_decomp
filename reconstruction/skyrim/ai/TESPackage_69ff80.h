// Source exposure: mixed (community declarations; sibling sources; the image's run-time type information; the pinned image listing; the sources the included header names).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_5_o2.cpp:1188 (names only; CC0-1.0)
// TESPackage: EXE_RTTI; partial view up to the owner, the slot count is that of its virtual table
// TESPackage::packData, TESPackage::data, TESPackage::packLoc, TESPackage::packTarg, TESPackage::idleCollection, TESPackage::packSched, TESPackage::packConditions, TESPackage::combatStyle, TESPackage::ownerQuest, PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, PackageSchedule, psData, TESCondition, TESCondition::head, TESConditionItem, TESPackageData, PackageLocation, PackageTarget, BGSIdleCollection, TESCombatStyle, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/T/TESPackage.h
// PACK_SCHED_DATA, month, dayOfWeek, date, hour, minute, duration: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PACKAGE_PROCEDURE_TYPE, kFollow, kEscort, kAccompany, kSandbox, kPatrol, kDialogue, kInGameDialogue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::iOwnerQuestID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::SetNeverRun, TESPackage::IsTargetAnActor, TESPackage::GetEscortTargetForPackage, TESPackage::GetSearchLocationCoord, TESPackage::GetInitialTargetCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::GetSandboxLocationValue, TESPackage::GetLocationValue, TESPackage::Function497580, TESPackage::Function49b230: GUESS(low); the names of the merged units for these addresses
// a_actor, a_ref, a_value, a_radius, a_second: GUESS(low)
// Actor, NiPoint3, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// unk07, unk05, unk2C, unk5C, Unk_3B to Unk_3F: GUESS(low)
// TESForm: from skyrim_shared/forms/TESForm_3f2180.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_3f2180.h"

class Actor;
class BGSIdleCollection;
class PackageLocation;
class PackageTarget;
class TESCombatStyle;
class TESObjectCELL;
class TESObjectREFR;
class TESPackageData;
class TESQuest;
struct NiPoint3;
struct TESConditionItem;

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kFollow = 1,
    kEscort = 2,
    kAccompany = 7,
    kSandbox = 12,
    kPatrol = 13,
    kDialogue = 15,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;              // 00
    PACKAGE_PROCEDURE_TYPE packType;               // 04
    std::uint8_t           interruptOverrideType;  // 05
    std::uint8_t           maxSpeed;               // 06
    std::uint8_t           unk07;                  // 07
    std::uint16_t          foBehaviorFlags;        // 08
    std::uint16_t          packageSpecificFlags;   // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

struct PACK_SCHED_DATA
{
    std::int8_t  month;      // 00
    std::int8_t  dayOfWeek;  // 01
    std::int8_t  date;       // 02
    std::int8_t  hour;       // 03
    std::int8_t  minute;     // 04
    std::uint8_t unk05[3];   // 05
    std::int32_t duration;   // 08
};
static_assert(sizeof(PACK_SCHED_DATA) == 0xC, "PACK_SCHED_DATA size");

class PackageSchedule
{
public:
    PACK_SCHED_DATA psData;  // 00
};

class TESCondition
{
public:
    TESConditionItem* head;  // 00
};

// Something an actor can be told to do.
class TESPackage : public TESForm
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F();

    void             SetNeverRun(TESObjectREFR* a_ref, bool a_value);                    // callee at 0x497420
    PackageLocation* Function497580() const;                                             // callee at 0x497580, the place where the package looks for its target
    bool             GetSandboxLocationValue(const Actor* a_actor, float& a_radius) const;  // callee at 0x4977a0
    TESObjectCELL*   Function49b230(Actor* a_actor);                                     // callee at 0x49b230, the cell of that place
    NiPoint3         GetSearchLocationCoord(Actor* a_actor);                             // callee at 0x49b280
    std::uint32_t    GetLocationValue(const Actor* a_actor) const;                       // callee at 0x49b2f0, the radius of that place
    std::int32_t     GetInitialTargetCount();                                            // callee at 0x49c430
    TESObjectREFR*   GetEscortTargetForPackage(Actor* a_actor, bool a_second);           // callee at 0x49cc70
    bool             IsTargetAnActor(Actor* a_actor);                                    // callee at 0x49d1f0

    PACKAGE_DATA       packData;        // 20
    std::uint32_t      unk2C;           // 2C
    TESPackageData*    data;            // 30
    PackageLocation*   packLoc;         // 38
    PackageTarget*     packTarg;        // 40
    BGSIdleCollection* idleCollection;  // 48
    PackageSchedule    packSched;       // 50
    std::uint32_t      unk5C;           // 5C
    TESCondition       packConditions;  // 60
    TESCombatStyle*    combatStyle;     // 68
    // The owner is a form id until the package is initialized.
    union
    {
        TESQuest*     ownerQuest;     // 70
        std::uint32_t iOwnerQuestID;  // 70
    };
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
static_assert(offsetof(TESPackage, ownerQuest) == 0x70, "TESPackage::ownerQuest offset");
