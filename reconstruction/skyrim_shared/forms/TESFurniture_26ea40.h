// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; reuses MemoryContextScope and community base declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// TESFurniture, TESFurniture::~TESFurniture, TESFurniture::InitializeData, TESFurniture::ClearData, TESFurniture::Load, TESFurniture::InitItemImpl, TESFurniture::Activate, TESFurniture::Clone3D, TESFurniture::GetActivateText, TESFurniture::CalculateDoFavor, TESObjectACTI::~TESObjectACTI, TESObjectACTI::InitializeData, TESObjectACTI::ClearData, TESObjectACTI::Load, TESObjectACTI::SaveGame, TESObjectACTI::LoadGame, TESObjectACTI::InitItemImpl, TESObjectACTI::GetIgnoredBySandbox, TESObjectACTI::IsWater, TESObjectACTI::Activate, TESObjectACTI::GetWaterType, TESObjectACTI::GetActivateText, TESObjectACTI::CalculateDoFavor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI, NiAVObject, BSString, TESWaterForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FurnitureStateEntry, FurnitureStateArray, TESFurniture::Function26ea40, TESFurniture::Function26efc0, key, flags, data, size, states, unknown08, unknown14, unknown30, unknownE0: GUESS(low)
// FurnitureStateArray::Size, FurnitureStateArray::operator[]: GUESS(low)
// MemoryContextScope: from bscore/MemoryContextScope.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"
#include "bscore/MemoryContextScope.h"

struct FurnitureStateEntry
{
    std::uint32_t key;    // 00
    std::uint32_t flags;  // 04
    std::uint64_t unknown08;  // 08
};

struct FurnitureStateArray
{
    FurnitureStateEntry* data;     // 00
    std::uint64_t unknown08;       // 08
    std::uint32_t size;            // 10
    std::uint32_t unknown14;       // 14

    std::uint32_t Size() const { return size; }
    FurnitureStateEntry& operator[](std::uint32_t a_index) { return data[a_index]; }
};

class NiAVObject;
class BSString;
class TESWaterForm;

class TESObjectACTI : public TESBoundAnimObject
{
public:
    virtual ~TESObjectACTI() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual bool GetIgnoredBySandbox() const ;  // 22
    virtual bool IsWater() const ;  // 2A
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual TESWaterForm* GetWaterType() const ;  // 3D
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) ;  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) ;  // 4D
    std::uint8_t unknown30[0x98];  // 30
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESFurniture : public TESObjectACTI
{
public:
    virtual ~TESFurniture() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref) ;  // 4A
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) ;  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) ;  // 4D
    void Function26ea40(const TESForm* a_form, std::uint32_t a_key, const std::uint32_t& a_mask, bool a_clear);  // compared: 0x26ea40
    void Function26efc0(std::uint32_t a_key, std::uint32_t a_flags);                                             // callee at 0x26efc0

    FurnitureStateArray states;  // C8
    std::uint64_t unknownE0[2];  // E0
};
static_assert(sizeof(TESFurniture) == 0xF0, "TESFurniture size");
