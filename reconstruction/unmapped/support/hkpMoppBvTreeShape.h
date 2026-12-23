// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppBvTreeShape, hkpShape: EXE_RTTI
// hkpMoppBvTreeShape::Func6_140A62F70 (the function at this address): CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMoppBvTreeShape::CalcSizeForSpu, hkpMoppBvTreeShape::code, hkpMoppBvTreeShape::childSize, hkpShape::CalcSizeForSpu, CalcSizeForSpuInput, a_input, a_spuBufferSizeLeft: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMoppCode, hkpMoppCode::BuildType, hkpMoppCode::buildType, kBuiltWithChunkSubdivision, kBuiltWithoutChunkSubdivision: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape::Unk_01, hkpShape::Unk_02, hkpShape::Unk_03, hkpShape::Unk_04, hkpShape::Unk_05, hkpShape::unk08, hkpMoppBvTreeShape::unk20, hkpMoppBvTreeShape::unk30, hkpMoppBvTreeShape::child, hkpMoppBvTreeShape::unk64, hkpMoppCode::unk00, kMaxChildSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CalcSizeForSpuInput;

class hkpShape
{
public:
    virtual ~hkpShape();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const;  // 06

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

struct hkpMoppCode
{
    enum BuildType : std::uint8_t
    {
        kBuiltWithChunkSubdivision,
        kBuiltWithoutChunkSubdivision
    };

    std::uint8_t unk00[0x30];  // 00
    BuildType    buildType;    // 30
};
static_assert(offsetof(hkpMoppCode, buildType) == 0x30, "hkpMoppCode::buildType offset");

// The classes between this one and hkpShape are left out.
class hkpMoppBvTreeShape : public hkpShape
{
public:
    std::int32_t CalcSizeForSpu(const CalcSizeForSpuInput& a_input, std::int32_t a_spuBufferSizeLeft) const override;  // 06; compared: 0xb41830

    std::uint64_t        unk20;      // 20
    const hkpMoppCode*   code;       // 28
    std::uint64_t        unk30[5];   // 30
    const hkpShape*      child;      // 58
    mutable std::int32_t childSize;  // 60
    std::uint32_t        unk64[3];   // 64
};
static_assert(offsetof(hkpMoppBvTreeShape, child) == 0x58, "hkpMoppBvTreeShape::child offset");
static_assert(sizeof(hkpMoppBvTreeShape) == 0x70, "hkpMoppBvTreeShape size");
