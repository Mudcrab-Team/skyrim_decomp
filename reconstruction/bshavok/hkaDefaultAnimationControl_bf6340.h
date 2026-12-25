// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkaAnimationControl_bf5d80.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaDefaultAnimationControlMapperData, hkaDefaultAnimationControl: EXE_RTTI STANDIN; only what these functions need is declared
// Mapper, SetMapper, unk58, mapperData: GUESS(low); offsets and sizes are from the listing
// hkaDefaultAnimationControlMapperData::mapper, hkaDefaultAnimationControlMapperData::srcBoneToTrackIndices, hkaDefaultAnimationControlMapperData::dstBoneToTrackIndices, hkaDefaultAnimationControlMapperData::dstTrackToBoneIndices: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkaAnimationControl_bf5d80.h"

class Mapper;

class hkaDefaultAnimationControlMapperData : public hkReferencedObject
{
public:
    hkaDefaultAnimationControlMapperData(const Mapper* a_mapper, const hkaAnimationBinding* a_binding);  // callee at 0xbf6700

    const Mapper*         mapper;                 // 10
    hkArray<std::int16_t> srcBoneToTrackIndices;  // 18
    hkArray<std::int16_t> dstBoneToTrackIndices;  // 28
    hkArray<std::int16_t> dstTrackToBoneIndices;  // 38
};

class hkaDefaultAnimationControl : public hkaAnimationControl
{
public:
    void SetMapper(const Mapper* a_mapper);

    std::uint8_t                          unk58[0x60];  // 58
    hkaDefaultAnimationControlMapperData* mapperData;   // B8
};
