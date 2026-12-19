// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x7b8810 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// CustomActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// CustomActorPackageData::CustomActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPackageDataList::BGSPackageDataList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::GetCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPackageData::~ActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPackageData, BGSPackageDataList, TESCustomPackageData, TESPackage: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSPackageDataList
{
    BGSPackageDataList();                                // external
    ~BGSPackageDataList();                               // external
    void CopyFrom(const BGSPackageDataList* a_other);    // external

    std::uint8_t opaque[0x18];  // 00
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

struct TESCustomPackageData
{
    std::uint8_t unknown00[0x8];  // 00
    BGSPackageDataList dataList;  // 08
};
static_assert(offsetof(TESCustomPackageData, dataList) == 0x08, "dataList offset");

class TESPackage
{
public:
    TESCustomPackageData* GetCustomPackageData();  // external
};

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // 00
};
static_assert(sizeof(ActorPackageData) == 0x8, "ActorPackageData size");

class CustomActorPackageData : public ActorPackageData
{
public:
    explicit CustomActorPackageData(TESPackage* a_package);  // compared: 0x7b8810

    BGSPackageDataList dataList;  // 08
    std::uint64_t field20;        // 20
};
static_assert(offsetof(CustomActorPackageData, dataList) == 0x08, "dataList offset");
static_assert(offsetof(CustomActorPackageData, field20) == 0x20, "field20 offset");
