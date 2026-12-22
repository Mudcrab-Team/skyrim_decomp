// Source exposure: mixed (the pinned image listing, its run-time type information and its Havok member table; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations; the further sources that the included hkHeapArray_b96a60.h names, though no name or layout written here comes from those).
// Code origin: written from this author's own unit for 0xae0a60 (reconstruction/bshavok/hkbCompiledExpressionSet_ae0a60.h), same change: class and members replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSkinInfo_10d1480, ~hkbCharacterSkinInfo_10d1480: EXE_RTTI STANDIN; the class named by the table whose first slot calls this destructor
// characterId, deformableSkins, rigidSkins: OBSERVED; names and offsets from the image's Havok member table
// Adapted bodies: the compared body, from its twin 0xae0a60 (reconstruction/bshavok/hkbCompiledExpressionSet_ae0a60.h).
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbCompiledExpressionSet_ae0a60.h"

// The merged hkbCharacterSkinInfo (hkbCharacterSkinInfo_10d0fa0.h) has no members and no destructor.
class hkbCharacterSkinInfo_10d1480 : public hkReferencedObjectInlineView
{
public:
    hkbCharacterSkinInfo_10d1480();

    // Destroys both arrays, which gives their storage back.
    // 0x10d1480
    ~hkbCharacterSkinInfo_10d1480() override = default;

    std::uint64_t                        characterId;      // 10
    OwnedHeapArray_ae0a60<std::uint64_t> deformableSkins;  // 18
    OwnedHeapArray_ae0a60<std::uint64_t> rigidSkins;       // 28
};
static_assert(sizeof(hkbCharacterSkinInfo_10d1480) == 0x38, "the size its deleting destructor passes to the delete");
