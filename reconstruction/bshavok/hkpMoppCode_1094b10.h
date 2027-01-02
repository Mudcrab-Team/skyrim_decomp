// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas sibling decompilation; through the included headers, community declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; the class follows CommonLibSSE-NG and the merged saving function at 0x10949f0.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpMoppCode: EXE_RTTI
// hkpMoppCode::CodeInfo, offset, info, data, buildType, kBuildNotSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BuildType: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kBuiltWithChunkSubdivision, kBuiltWithoutChunkSubdivision: GUESS(low); after the enumerators of that type in the New Vegas sibling
// bhkStream, LoadBinary: declared and labelled in bhkStream_1094580.h
// AllocateBlock, size, factors, context, stream: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/bhkStream_1094580.h"
#include "bshavok/hkEnum_bb3a30.h"
#include "bshavok/hkMemoryRouter_1107950.h"

// A bounding volume tree written as a small program.
// RULE-EXCEPTION: R1, the class of the merged hkpMoppCode_10949f0.h has no constructor and a base without one.
class hkpMoppCode : public hkReferencedObject
{
public:
    // Whether the builder split the tree into chunks.
    enum BuildType
    {
        kBuiltWithChunkSubdivision = 0,
        kBuiltWithoutChunkSubdivision = 1,
        kBuildNotSet = 2
    };

    struct CodeInfo
    {
        // Three coordinates, and the scale in the fourth.
        hkVector4 offset;  // 00
    };

    // A block of the calling thread's heap, for a tree that is built in it.
    static void* AllocateBlock()
    {
        return GetMemoryRouter().heap->BlockAlloc(sizeof(hkpMoppCode));
    }

    hkpMoppCode()
    {
        info.offset.quad = _mm_setzero_ps();  // clears all lanes at once
        buildType = kBuildNotSet;
    }
    ~hkpMoppCode() override;

    CodeInfo                       info;       // 10
    hkHeapArray<std::uint8_t>      data;       // 20
    hkEnum<BuildType, std::int8_t> buildType;  // 30
};
static_assert(offsetof(hkpMoppCode, data) == 0x20, "hkpMoppCode::data offset");
static_assert(sizeof(hkpMoppCode) == 0x40, "hkpMoppCode size");
