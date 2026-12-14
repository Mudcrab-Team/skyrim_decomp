// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// PACKAGE_PROCEDURE_TYPE, kGuard, kTrespass, PACKAGE_DATA::packType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage, PACKAGE_DATA, TESPackage::packData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TrespassPackage, ActorPackageData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GuardActorPackageData: STANDIN SYMBOLS(tesv-2013-map); guard package instance data.
// ActorPackageData::~ActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24); the layout includes a virtual table pointer.
// TESPackage::unk00, PACKAGE_DATA::unk00, PACKAGE_DATA::unk05, TrespassPackage::unk2C, TrespassPackage::unkE4, GuardActorPackageData::unk08, GuardActorPackageData::unk10, g_fmt1837950: GUESS(low)
#pragma once

#include <cstddef>
#include "../skyrim_shared/conditions/Script.h"
#include "Script_330e90.h"
#include "../skyrim/ai/ActorProcess_6e9a20.h"

enum class PACKAGE_PROCEDURE_TYPE : std::uint8_t
{
    kGuard = 14,
    kTrespass = 23
};

struct PACKAGE_DATA
{
    std::uint8_t unk00[4];
    PACKAGE_PROCEDURE_TYPE packType;
    std::uint8_t unk05[7];
};

class TESPackage
{
public:
    std::uint8_t unk00[0x20];
    PACKAGE_DATA packData;
};

class TrespassPackage : public TESPackage
{
public:
    std::uint8_t unk2C[0xB8];
    std::int32_t unkE4;
};

class ActorPackageData
{
public:
    virtual ~ActorPackageData();
};

class GuardActorPackageData : public ActorPackageData
{
public:
    std::uint8_t unk08[8];
    std::int32_t unk10;
};

static_assert(offsetof(TESPackage, packData) + offsetof(PACKAGE_DATA, packType) == 0x24, "");
static_assert(offsetof(TrespassPackage, unkE4) == 0xe4, "");
static_assert(offsetof(GuardActorPackageData, unk10) == 0x10, "");

extern const char g_fmt1837950[];
