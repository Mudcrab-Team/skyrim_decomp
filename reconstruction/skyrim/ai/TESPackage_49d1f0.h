// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; adapted from the Fallout 4 sibling decompilation).
// Code origin: body adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:556
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESPackage, TESForm, TESForm::formType, TESObjectREFR, TESObjectREFR::GetLinkedRef, Actor, BGSKeyword, ObjectRefHandle, FormType, FormType::NPC, FormType::ActorCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function reads
// PackageTarget, PackageTarget::GetTargObject, PackageTarget::GetTargObjectType, PackageTarget::GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::IsTargetAnActor, PackageTarget::GetTargType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESPackage::packTarg: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_actor, PackageTarget::Type, PackageTarget::Type::kNearReference, PackageTarget::Type::kObjectID, PackageTarget::Type::kObjectType, PackageTarget::Type::kLinkedReference, PackageTarget::Type::kType6: GUESS(low); the numbers are read from the listing; the type of the same name in CommonLibSSE-NG belongs to PackageLocation and counts differently
// TESObjectREFR::AsActor, TESForm::unk08, TESForm::unk1B, TESPackage::unk20, ObjectRefPointer17ed00: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSKeyword;
class Actor;

enum class FormType : std::uint8_t
{
    NPC = 0x2B,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPointer17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// What a package is aimed at.
class PackageTarget
{
public:
    enum class Type : std::int32_t
    {
        kNearReference = 0,
        kObjectID = 1,
        kObjectType = 2,
        kLinkedReference = 3,
        kType6 = 6
    };

    Type            GetTargType() const;        // callee at 0x4a5b10
    TESForm*        GetTargObject() const;      // callee at 0x4a5b20
    std::uint32_t   GetTargObjectType() const;  // callee at 0x4a5b40
    ObjectRefHandle GetTargReference() const;   // callee at 0x4a6610
};

class TESPackage : public TESForm
{
public:
    // Whether the package is aimed at an actor.
    bool IsTargetAnActor(Actor* a_actor);  // compared: 0x49d1f0

    std::uint8_t   unk20[0x20];  // 20
    PackageTarget* packTarg;     // 40
};
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
