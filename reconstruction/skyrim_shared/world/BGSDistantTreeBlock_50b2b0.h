// Source exposure: mixed (the public Fallout 4 sibling decompilation; the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through the included headers, community declarations, CrashLogger PDB names, sibling sources and symbol-file names)
// Code origin: adapted from the cited sibling and checked against the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4.cpp:362
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140192910.cpp:385 resembles BSMultiStreamInstanceTriShape::operator new (found by the origin check after drafting; not opened; CC0-1.0)
// BSMultiStreamInstanceTriShape, BSDistantTreeShaderProperty: EXE_RTTI
// triangleCount, vertexCount, instanceGroups, meshTriCount, maxInstancesPerGroup, renderDistance, groupAlloc, instanceCount, instanceSize, activeGroupCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSTerrainManager, BGSTerrainNode, BGSDistantTreeBlock, manager, baseCellX, baseCellY, treeGroups, instanceMap, nextGroup, node, doneLoading, attached, allVisible: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, the merged ones lack the members that this unit reads
// BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape, BSDistantTreeShaderProperty::BSDistantTreeShaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// Attach, SetupInstanceVB, GetTreeType, TreeType, TreeType::shape, TreeGroup: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_group, a_index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); group and index there
// InstanceData, id, x, y, z, rotZ, scale, alpha, hidden, geometry, instances, num, shaderPropertyUpToDate, treeType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_treeLODAlphaProperty, g_treeLODNode: GUESS(low); as in the merged gamebryo/nimain/NiAlphaProperty_178e210.cpp and bsmain/Main_655a10.h
// g_treeTypes31f4e10, g_cellLength18215d4: GUESS(low); the names other merged units use
// a_size: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// baseTexture, depthPass, shadowPassList: GUESS(low) STANDIN; as other merged units name them, untyped here; the merged bsshader/BSDistantTreeShaderProperty_1558b40.h has their types
// operator new, a_source, a_maxInstances, unk00, unk08, unk4C, unk88, unk184, unkCC: GUESS(low) STANDIN; the number is the offset
// AutoMemContext, BSTArray, BSGeometry, NiAlphaProperty, BSShaderProperty, NiNode, NiPointer, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_675110.h"
#include "bsshader/BSLightingShaderProperty_151bf00.h"

// What looks after the distant land of a world. Partial view: only the byte that this unit sets is known here.
class BGSTerrainManager
{
public:
    std::uint8_t unk00[0xCC];  // 00
    bool         unkCC;        // CC
};
static_assert(offsetof(BGSTerrainManager, unkCC) == 0xCC, "BGSTerrainManager::unkCC offset");

// One square of the distant land. Partial view: the merged BGSTerrainNode_518ad0.h has an untyped manager.
class BGSTerrainNode
{
public:
    BGSTerrainManager* manager;      // 00
    std::uint8_t       unk08[0x40];  // 08
    std::int16_t       baseCellX;    // 48
    std::int16_t       baseCellY;    // 4A
    std::uint32_t      unk4C;        // 4C
};
static_assert(sizeof(BGSTerrainNode) == 0x50, "BGSTerrainNode size");

// A mesh that is drawn many times over in one go. guess: a_maxInstances is how many copies one group may hold.
class BSMultiStreamInstanceTriShape : public BSGeometry
{
public:
    BSMultiStreamInstanceTriShape(BSGeometry* a_source, std::uint32_t a_maxInstances);  // callee at 0xfe2410

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint16_t   triangleCount;         // 158
    std::uint16_t   vertexCount;           // 15A
    BSTArray<void*> instanceGroups;        // 160
    std::uint32_t   meshTriCount;          // 178
    std::uint32_t   maxInstancesPerGroup;  // 17C
    float           renderDistance;        // 180
    std::uint32_t   unk184;                // 184
    void*           groupAlloc;            // 188
    std::uint32_t   instanceCount;         // 190
    std::uint32_t   instanceSize;          // 194
    std::uint32_t   activeGroupCount;      // 198
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceGroups) == 0x160, "BSMultiStreamInstanceTriShape::instanceGroups offset");
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");

// How distant trees are drawn. Partial view: this unit makes one and uses only what BSShaderProperty has.
class BSDistantTreeShaderProperty : public BSShaderProperty
{
public:
    BSDistantTreeShaderProperty();  // callee at 0x1558a80

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk88;              // 88
    void*         baseTexture;        // 90
    void*         depthPass;          // 98
    void*         shadowPassList[2];  // A0
};
static_assert(sizeof(BSDistantTreeShaderProperty) == 0xB0, "BSDistantTreeShaderProperty size");

// The distant trees of one square of the land.
class BGSDistantTreeBlock
{
public:
    // Where one tree stands and how it is seen.
    struct InstanceData
    {
        std::uint32_t id;      // 00
        std::uint16_t x;       // 04
        std::uint16_t y;       // 06
        std::uint16_t z;       // 08
        std::uint16_t rotZ;    // 0A
        std::uint16_t scale;   // 0C
        std::uint16_t alpha;   // 0E
        bool          hidden;  // 10
    };
    static_assert(sizeof(InstanceData) == 0x14, "InstanceData size");

    // All trees of one kind in the block, with the mesh that shows them.
    struct TreeGroup
    {
        NiPointer<BSMultiStreamInstanceTriShape> geometry;                // 00
        BSTArray<InstanceData>                   instances;               // 08
        std::uint32_t                            num;                     // 20
        bool                                     shaderPropertyUpToDate;  // 24
        std::uint8_t                             treeType;                // 25
    };
    static_assert(offsetof(TreeGroup, treeType) == 0x25, "TreeGroup::treeType offset");
    static_assert(sizeof(TreeGroup) == 0x28, "TreeGroup size");

    // What the distant trees of one kind have in common.
    struct TreeType
    {
        std::uint8_t          unk00[0x20];  // 00
        NiPointer<BSGeometry> shape;        // 20
    };
    static_assert(sizeof(TreeType) == 0x28, "TreeType size");

    void Attach();

    // Gives a kind of tree by its number, or the first kind when the number is too large.
    static const TreeType* GetTreeType(std::uint32_t a_index);

private:
    void SetupInstanceVB(TreeGroup& a_group);  // callee at 0x50c6d0

    BSTArray<TreeGroup*> treeGroups;         // 00
    std::uint8_t         instanceMap[0x30];  // 18
    std::uint8_t         nextGroup[0x30];    // 48
    BGSTerrainNode*      node;               // 78
    bool                 doneLoading;        // 80
    bool                 attached;           // 81
    bool                 allVisible;         // 82
};
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");

extern BSTArray<BGSDistantTreeBlock::TreeType> g_treeTypes31f4e10;      // data at 0x31f4e10, all known kinds of distant trees
extern NiPointer<NiAlphaProperty>              g_treeLODAlphaProperty;  // data at 0x31f4e08
extern NiPointer<NiNode>                       g_treeLODNode;           // data at 0x3203520
extern const float                             g_cellLength18215d4;     // data at 0x18215d4: 4096, the side of a cell

inline const BGSDistantTreeBlock::TreeType* BGSDistantTreeBlock::GetTreeType(std::uint32_t a_index)
{
    if (a_index >= g_treeTypes31f4e10.size()) {
        return g_treeTypes31f4e10.data();
    }
    return &g_treeTypes31f4e10[a_index];
}
