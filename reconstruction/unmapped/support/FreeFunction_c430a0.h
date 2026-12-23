// Source exposure: mixed (community headers; a sibling game-code body, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h; the pinned image listing).
// Code origin: stamped as a twin of 0x4f6a20 (unmapped/support/FreeFunction_4f6a20, same change): source copied; the element type and the callees differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Functionc430a0, ArrayConstruct_c42e80, ArrayDestroy_c42f50, a_array, a_newSize, a_start, a_count, Elementc430a0, member08, unk00: GUESS(low)
// BSTArray::SetSize: SIBLING(fo4-private@1b765c70, author-permission); the adapted body, credited as the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h and its units credit it
// Adapted bodies: the compared body, from its twin 0x4f6a20 (reconstruction/unmapped/support/FreeFunction_4f6a20.cpp), which follows BSTArray::SetSize of reconstruction/bsshader/ShadowSceneNode_R5CB.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objc42d70.h"
#include "../wrappers/BSTArrayResizeConstruct.h"

// An entry that owns an array of arrays.
struct Elementc430a0
{
    std::uint64_t unk00;           // 00
    Objc42d70::OuterArray member08;  // 08; destroyed by 0xc42d70
};
static_assert(offsetof(Elementc430a0, member08) == 0x8, "Elementc430a0::member08 offset");
static_assert(sizeof(Elementc430a0) == 0x20, "Elementc430a0 size");

// Constructs a_count entries in place from index a_start; callee at 0xc42e80, declared only.
extern "C" void __cdecl ArrayConstruct_c42e80(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count);
// Destroys a_count entries from index a_start; callee at 0xc42f50, declared only.
extern "C" void __cdecl ArrayDestroy_c42f50(BSTArrayHeap* a_array, std::uint32_t a_start, std::uint32_t a_count);

// Changes the number of entries, like the array member SetSize of the merged header. Returns false when no memory could be had; the size is then unchanged.
bool Functionc430a0(BSTArrayHeap* a_array, std::uint32_t a_newSize);  // compared: 0xc430a0
