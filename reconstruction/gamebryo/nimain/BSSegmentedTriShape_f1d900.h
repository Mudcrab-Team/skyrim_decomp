// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB names through its cited model).
// Code origin: original declarations from the pinned image listing; the entry fields follow the merged reconstruction/gamebryo/nimain/BSSubIndexTriShape_ff5d10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSegmentedTriShape_f1d900, NiTriShape_f1d900: STANDIN EXE_RTTI
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers, Segment_f1d900, startIndex, numPrimitives, unk08, unk0C, unk10, segments, numSegments, unk144, unk148: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class NiCloningProcess;

// A range of the shape's triangles, kept in arrays on the engine heap.
struct Segment_f1d900
{
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete[](void* a_memory)
    {
        MemoryManager::Instance().Deallocate(a_memory, false);
    }

    std::uint32_t startIndex;     // 00
    std::uint32_t numPrimitives;  // 04
    std::uint8_t unk08;           // 08
    std::uint32_t unk0C;          // 0C
    std::uint8_t unk10;           // 10
};
static_assert(sizeof(Segment_f1d900) == 0x14, "Segment_f1d900 size");

// The merged NiTriShape views do not declare the copy function.
class NiTriShape_f1d900
{
public:
    virtual ~NiTriShape_f1d900();

    void CopyMembers(NiTriShape_f1d900* a_dest, NiCloningProcess& a_cloning);  // callee at 0xf17b80, declared only

    std::uint8_t unk08[0x130];  // 08
};
static_assert(sizeof(NiTriShape_f1d900) == 0x138, "NiTriShape_f1d900 size");

// The merged BSSegmentedTriShape views have segments without the engine heap operators and lack the last member.
class BSSegmentedTriShape_f1d900 : public NiTriShape_f1d900
{
public:
    void CopyMembers(BSSegmentedTriShape_f1d900* a_dest, NiCloningProcess& a_cloning);  // compared: 0xf1d900

    Segment_f1d900* segments;   // 138
    std::uint32_t numSegments;  // 140
    std::uint32_t unk144;       // 144
    bool unk148;                // 148
};
static_assert(offsetof(BSSegmentedTriShape_f1d900, segments) == 0x138, "segments offset");
static_assert(offsetof(BSSegmentedTriShape_f1d900, unk148) == 0x148, "unk148 offset");
