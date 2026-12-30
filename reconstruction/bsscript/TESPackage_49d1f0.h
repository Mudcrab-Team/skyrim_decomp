// Source exposure: mixed (community declarations, CrashLogger names, and pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm_262b20.h for TESForm.
// TESPackage, TESPackage::~TESPackage, TESPackage::InitializeData, TESPackage::ClearData, TESPackage::Load, TESPackage::SaveGame, TESPackage::LoadGame, TESPackage::Revert, TESPackage::InitItemImpl, TESPackage::GetRefCount, TESPackage::GetObjectTypeName, TESPackage::IsActorAtLocation, TESPackage::IsActorAtSecondLocation, TESPackage::IsActorAtRefTarget, TESPackage::IsTargetAtLocation, TESPackage::IsPackageOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, TESObjectREFR, BGSKeyword, PackageTarget, FormType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PackageTarget::GetTargObject, PackageTarget::GetTargObjectType, PackageTarget::GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::Function49d1f0, PackageTarget::GetTargetType, TESPackage::unk20, TESPackage::unk48: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSKeyword;

enum class FormType : std::uint8_t
{
    Furniture = 0x2B,
    ActorCharacter = 0x3E
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

class PackageTarget
{
public:
    std::uint32_t                     GetTargetType();                                    // callee at 0x4a5b10
    TESForm*                          GetTargObject();                                    // callee at 0x4a5b20
    std::uint32_t                     GetTargObjectType();                                // callee at 0x4a5b40
    BSPointerHandle<TESObjectREFR>*   GetTargReference(BSPointerHandle<TESObjectREFR>* a_out);  // callee at 0x4a6610
};

class TESPackage : public TESForm
{
public:
    virtual ~TESPackage();                                                                                 // 00
    virtual void          InitializeData();                                                                // 04
    virtual void          ClearData();                                                                     // 05
    virtual bool          Load(TESFile* a_mod);                                                            // 06
    virtual void          SaveGame(BGSSaveFormBuffer* a_buf);                                              // 0E
    virtual void          LoadGame(BGSLoadFormBuffer* a_buf);                                              // 0F
    virtual void          Revert(BGSLoadFormBuffer* a_buf);                                                // 12
    virtual void          InitItemImpl();                                                                  // 13
    virtual std::uint32_t GetRefCount() const;                                                             // 2D
    virtual const char*   GetObjectTypeName() const;                                                       // 39
    virtual bool          IsActorAtLocation(Actor* a_actor, bool a_arg2, float a_arg3, bool a_arg4);       // 3B
    virtual bool          IsActorAtSecondLocation(Actor* a_arg1, Actor* a_arg2, bool a_arg3, float a_arg4, bool a_arg5);  // 3C
    virtual bool          IsActorAtRefTarget(Actor* a_actor, std::int32_t a_arg2);                         // 3D
    virtual bool          IsTargetAtLocation(Actor* a_actor, std::int32_t a_arg2);                         // 3E
    virtual bool          IsPackageOwner(Actor* a_actor);                                                  // 3F
    bool                  Function49d1f0(TESObjectREFR* a_ref);                                            // compared: 0x49d1f0

    std::uint8_t   unk20[0x20];  // 20
    PackageTarget* packTarg;     // 40
    std::uint8_t   unk48[0x98];  // 48
};
static_assert(sizeof(TESPackage) == 0xE0, "TESPackage size");
static_assert(offsetof(TESPackage, packTarg) == 0x40, "TESPackage::packTarg offset");
