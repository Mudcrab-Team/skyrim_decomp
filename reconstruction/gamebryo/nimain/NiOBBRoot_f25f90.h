// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_3_o2.cpp:578
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiOBBRoot, NiOBBNode, NiOBBLeaf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiOBBTree, tree, deltaTime, velocity, transform, transformChanged, changeStamp, unk00, unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiTransform_f09600.h"

class NiOBBRoot;

class NiOBBTree
{
public:
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk00[0xA0];  // 00
};

class NiOBBNode : public NiOBBTree
{
public:
    NiOBBNode(NiOBBRoot* a_root, std::uint16_t a_triangleCount, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, int a_binSize);
};
static_assert(sizeof(NiOBBNode) == 0xA0, "NiOBBNode size");

class NiOBBLeaf : public NiOBBTree
{
public:
    NiOBBLeaf(NiOBBRoot* a_root, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, std::uint16_t a_triangle);

    std::uint8_t unkA0[0x18];  // A0
};
static_assert(sizeof(NiOBBLeaf) == 0xB8, "NiOBBLeaf size");

class NiOBBRoot
{
public:
    NiOBBRoot(std::uint16_t a_triangleCount, const std::uint16_t* a_triangles, const NiPoint3* a_vertices, const NiPoint3* a_worldVertices, int a_binSize);  // compared: 0xf25f90
    virtual ~NiOBBRoot();  // 00

    float         deltaTime;         // 08
    NiOBBTree*    tree;              // 10
    bool          transformChanged;  // 18
    NiPoint3      velocity;          // 1C
    NiTransform   transform;         // 28
    std::uint32_t changeStamp;       // 5C
};
static_assert(offsetof(NiOBBRoot, tree) == 0x10, "tree offset");
static_assert(sizeof(NiOBBRoot) == 0x60, "NiOBBRoot size");
