// Source exposure: mixed (community declarations and sibling bodies through the shared header gamebryo/nimain/NiPointer.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; twin of NiSkinPartition_f60e40
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: declared and labelled in the included gamebryo/nimain/NiPointer.h
// NiSkinPartition, NiObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// numPartitions, partitions, vertexCount: CRASHLOGGER_PDB(59818@2026.10.24)
// CreateDeepCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// Partition_f71990, Functionf71990, Build_f602e0, Assign_f71860, a_arg1, a_arg2, a_out, a_kind, a_partitions, a_count, a_data, a_dataCount, a_vertexCount, clone, copy, data, dataCount: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

struct Partition_f71990;

void Build_f602e0(std::uint32_t a_kind, std::uint32_t a_vertexCount, Partition_f71990* a_partitions, std::uint32_t a_count,
    float a_arg1, float a_arg2, void** a_data, std::uint32_t* a_dataCount);  // callee at 0xf602e0

class NiObject : public NiRefObject
{
public:
    void CreateDeepCopy(NiPointer<NiObject>& a_out);  // callee at 0xedca40
};

class NiSkinPartition : public NiObject
{
public:
    void Assign_f71860(void* a_data, std::uint32_t a_dataCount, std::uint32_t a_vertexCount);  // callee at 0xf71860
    void Functionf71990(float a_arg1, float a_arg2, NiPointer<NiSkinPartition>& a_out);        // compared: 0xf71990

    std::uint32_t     numPartitions;  // 10
    Partition_f71990* partitions;     // 18
    std::uint32_t     vertexCount;    // 20
};
static_assert(sizeof(NiSkinPartition) == 0x28, "NiSkinPartition size");
