// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkHeapArray_b96a60.h, hkpPlaneShape_b3a2f0.h; the sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedSampledHeightFieldShape, hkpSampledHeightFieldShape: EXE_RTTI; the slots that its bases declare are left to them
// hkpSampledHeightFieldShape::hkpSampledHeightFieldShape: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpSampledHeightFieldBaseCinfo, a_cinfo, a_type, a_samples, a_offset, a_scale, unk20, samples, unk80, offset, scale, kCompressedField, AssignArray, a_to, a_from, capacity, bytes: GUESS(low)
// hkArray::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); declared there force-inline and without a body, AssignArray stands for it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkpPlaneShape_b3a2f0.h"

struct hkpSampledHeightFieldBaseCinfo;

class hkpSampledHeightFieldShape : public hkpHeightFieldShape
{
public:
    hkpSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, std::uint32_t a_type);  // callee at 0xb46cd0
    ~hkpSampledHeightFieldShape() override;

    std::uint8_t unk20[0x50];  // 20
};
static_assert(sizeof(hkpSampledHeightFieldShape) == 0x70, "hkpSampledHeightFieldShape size");

class hkpCompressedSampledHeightFieldShape : public hkpSampledHeightFieldShape
{
public:
    // What this class passes on as the kind of its height field.
    static constexpr std::uint32_t kCompressedField = 1;

    hkpCompressedSampledHeightFieldShape(const hkpSampledHeightFieldBaseCinfo& a_cinfo, const hkArray<std::uint16_t>& a_samples, float a_offset, float a_scale);
    ~hkpCompressedSampledHeightFieldShape() override;

    hkHeapArray<std::uint16_t> samples;  // 70
    bool                       unk80;    // 80
    float                      offset;   // 84
    float                      scale;    // 88
};
static_assert(offsetof(hkpCompressedSampledHeightFieldShape, scale) == 0x88, "scale offset");
