// Source exposure: mixed (community headers; a sibling game-code body, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h; the pinned image listing).
// Code origin: the compared body follows BSTArray::SetSize of the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h, written as a free function on the array declared in unmapped/wrappers/BSTArrayResizeConstruct.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Function4f6a20, ArrayConstruct_4f6940, ArrayDestroy_4f69e0, a_array, a_newSize, a_start, a_count: GUESS(low)
// BSTArray::SetSize: SIBLING(fo4-private@1b765c70, author-permission); the adapted body, credited as the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h and its units credit it
// Adapted bodies: BSTArray::SetSize, from reconstruction/bsshader/ShadowSceneNode_R5CB.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/pathfinding/FlyHoverGoals_4f6700.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// Constructs a_count entries in place from index a_start; callee at 0x4f6940, declared only.
extern "C" void __cdecl ArrayConstruct_4f6940(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count);
// Destroys a_count entries from index a_start; callee at 0x4f69e0, declared only.
extern "C" void __cdecl ArrayDestroy_4f69e0(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count);

// Changes the number of entries, like the array member SetSize of the merged header. Returns false when no memory could be had; the size is then unchanged.
// The entries have the size and the destructor of the merged FlyHoverGoal.
bool Function4f6a20(BSTArrayHeap* a_array, std::uint32_t a_newSize);  // compared: 0x4f6a20
