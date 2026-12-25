// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// Actor, TESObjectREFR, TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::extraList, TESObjectREFR::GetLock, kPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// REFR_LOCK: CRASHLOGGER_PDB(59818@2026.10.24); forward declaration.
// TESCustomPackageData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// TESCustomPackageData::templateParent: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function67f680, TESPackage::Function497360, TESPackage::GetCustomPackageData: GUESS(low); existing tree spellings.
// TESObjectREFR::unk20, TESCustomPackageData::unk00, g_fmt1837a38: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/extradata/ExtraDataList_163470.h"
#include "../skyrim_shared/forms/TESForm_2e3c90.h"

constexpr std::uint8_t kPackage = 0x4F;

class TESCustomPackageData
{
public:
    std::uint8_t unk00[0x30];
    TESPackage* templateParent;
};

static_assert(offsetof(TESCustomPackageData, templateParent) == 0x30, "");

class TESPackage : public TESForm
{
public:
    bool Function497360() const;
    TESCustomPackageData* GetCustomPackageData() const;
};

struct REFR_LOCK;

class TESObjectREFR : public TESForm
{
public:
    REFR_LOCK* GetLock() const;

    std::uint8_t unk20[0x50];
    ExtraDataList extraList;
};

static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "");

class Actor : public TESObjectREFR
{
public:
    TESPackage* Function67f680();
};

extern const char g_fmt1837a38[];
