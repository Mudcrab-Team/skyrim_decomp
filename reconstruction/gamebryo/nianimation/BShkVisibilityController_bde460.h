// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkVisibilityController: EXE_RTTI
// Sync: SYMBOLS(tesv-2013-map)
// NiAVObject_bde460, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiAVObject there, the address suffix is added here
// GetTarget, kHidden, unk00, unk3C, a_source: GUESS(low)
// NiAVObject_bde460: STANDIN GUESS(low); partial view up to the flags
#pragma once

#include <cstddef>
#include <cstdint>

#include "BShkFloatController.h"

// A scene object up to its flags; the transforms and the bound are plain numbers here. No merged NiAVObject can be included beside the controller's header
// and has them.
struct NiAVObject_bde460
{
    static constexpr std::uint32_t kHidden = 1;

    std::uint8_t unk00[0x30];  // 00; the base classes
    void* parent;  // 30
    std::uint32_t parentIndex;  // 38
    std::uint32_t unk3C;  // 3C
    void* collisionObject;  // 40
    float local[13];  // 48
    float world[13];  // 7C
    float previousWorld[13];  // B0
    float worldBound[4];  // E4
    std::uint32_t flags;  // F4
};
static_assert(offsetof(NiAVObject_bde460, flags) == 0xF4, "NiAVObject_bde460::flags offset");

class BShkVisibilityController : public BShkFloatController
{
public:
    // Hides the target while the animated value is zero and shows it otherwise.
    void Sync(const BShkVariableSource& a_source);  // compared: 0xbde460

    // The merged base keeps the target as a plain 64-bit number.
    NiAVObject_bde460* GetTarget() const { return reinterpret_cast<NiAVObject_bde460*>(unk10); }
};
