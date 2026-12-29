// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names, community headers and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the steps are those of BSMultiIndexTriShape::CreateClone in BSMultiIndexTriShape_1574e40.cpp
// SPDX-License-Identifier: CC0-1.0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfe21f0 BSMultiStreamInstanceTriShape::CreateClone
// CI hash: 0xfe21f0 ?CreateClone@BSMultiStreamInstanceTriShape@@QEAAPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: BSMultiStreamInstanceTriShape::CreateClone after BSMultiIndexTriShape::CreateClone of the merged BSMultiIndexTriShape_1574e40.cpp (MIT); the constructor from BSMultiStreamInstanceTriShape_fe2380.cpp (CC0-1.0)
// BSMultiStreamInstanceTriShape, meshTriCount, maxInstancesPerGroup, renderDistance, groupAlloc, instanceCount, instanceSize, activeGroupCount, type, kMultiStreamInstanceType, CopyMembers: from BSMultiStreamInstanceTriShape_fe2380.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// kCloneContext, clone, context, a_cloning: GUESS(low)
#include "BSMultiStreamInstanceTriShape_fe2380.h"
#include "bscore/AutoMemContext.h"

namespace
{
    // The memory context that clones are made in.
    constexpr std::uint32_t kCloneContext = 0x3D;
}

// inline: the compared CreateClone contains it; the separate copy, at 0xfe2380, is compared in its own unit.
inline BSMultiStreamInstanceTriShape::BSMultiStreamInstanceTriShape() :
    meshTriCount(0),
    maxInstancesPerGroup(0),
    groupAlloc(nullptr),
    instanceCount(0),
    instanceSize(0),
    activeGroupCount(0)
{
    type = kMultiStreamInstanceType;
}

// Makes a copy of the shape: the shared members through the base, then the counts and the distance.
BSMultiStreamInstanceTriShape* BSMultiStreamInstanceTriShape::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCloneContext);
    auto* const clone = new BSMultiStreamInstanceTriShape();
    CopyMembers(clone, a_cloning);
    clone->meshTriCount = meshTriCount;
    clone->maxInstancesPerGroup = maxInstancesPerGroup;
    clone->renderDistance = renderDistance;
    return clone;
}
