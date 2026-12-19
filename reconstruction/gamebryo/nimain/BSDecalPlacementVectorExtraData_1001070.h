// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSDecalPlacementVectorExtraData, NiExtraData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSDecalPlacementVectorExtraData::BSDecalPlacementVectorExtraData: CRASHLOGGER_PDB(59818@2026.10.24); BSDecalPlacementVectorExtraData::ctor
// DecalExtraDataBase: STANDIN GUESS(low)
// DecalExtraDataBase::version, BSDecalPlacementVectorExtraData::blockCount: GUESS(low)
// unknown08, unknown28, unknown68, unknown70, unknown78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiExtraData
{
public:
    NiExtraData();           // external
    virtual ~NiExtraData();  // external

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class DecalExtraDataBase : public NiExtraData
{
public:
    explicit DecalExtraDataBase(std::uint32_t a_version) :
        NiExtraData(),
        version(a_version)
    {
    }

    std::uint32_t version;  // 18
};
static_assert(offsetof(DecalExtraDataBase, version) == 0x18, "DecalExtraDataBase::version offset");
static_assert(sizeof(DecalExtraDataBase) == 0x20, "DecalExtraDataBase size");

class BSDecalPlacementVectorExtraData : public DecalExtraDataBase
{
public:
    explicit BSDecalPlacementVectorExtraData(std::uint32_t a_version);  // compared: 0x1001070
    ~BSDecalPlacementVectorExtraData() override;                        // external

    std::uint16_t blockCount;      // 20
    std::uint64_t unknown28[8];    // 28
    std::uint64_t unknown68;       // 68
    std::uint64_t unknown70;       // 70
    std::uint32_t unknown78;       // 78
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, blockCount) == 0x20, "blockCount offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unknown28) == 0x28, "unknown28 offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unknown68) == 0x68, "unknown68 offset");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unknown78) == 0x78, "unknown78 offset");
static_assert(sizeof(BSDecalPlacementVectorExtraData) == 0x80, "BSDecalPlacementVectorExtraData size");
