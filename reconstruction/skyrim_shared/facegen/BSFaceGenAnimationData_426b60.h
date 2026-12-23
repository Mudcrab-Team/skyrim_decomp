// Source exposure: mixed (the merged BSFaceGenAnimationData_423ae0.h; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSFaceGenAnimationData_426b60: EXE_RTTI; the class is BSFaceGenAnimationData
// BSFaceGenAnimationData_426b60::Function4249c0, Object228_426b60, Object228_426b60::Function246fe0, unk18, unk20 to unk228: GUESS(low)
// BSFaceGenAnimationData_426b60: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSFaceGenAnimationData_423ae0.h"

// The merged Object228 does not say that the call cannot throw.
class Object228_426b60
{
public:
    // noexcept: the compared exception data has a single state that starts at the call before this one.
    void Function246fe0() noexcept;  // callee at 0x246fe0
};

// The unit of the merged header defines the destructor of the merged class; this view has its own for the deleting destructor.
class BSFaceGenAnimationData_426b60 : public NiExtraData
{
public:
    ~BSFaceGenAnimationData_426b60() override;

    void Function4249c0();  // callee at 0x4249c0

    std::uint8_t              unk18[0x8];    // 18
    BSFaceGenKeyframeMultiple unk20;         // 20
    BSFaceGenKeyframeMultiple unk40;         // 40
    BSFaceGenKeyframeMultiple unk60;         // 60
    BSFaceGenKeyframeMultiple unk80;         // 80
    BSFaceGenKeyframeMultiple unkA0;         // A0
    BSFaceGenKeyframeMultiple unkC0;         // C0
    BSFaceGenKeyframeMultiple unkE0;         // E0
    BSFaceGenKeyframeMultiple unk100;        // 100
    BSFaceGenKeyframeMultiple unk120;        // 120
    BSFaceGenKeyframeMultiple unk140;        // 140
    BSFaceGenKeyframeMultiple unk160;        // 160
    BSFaceGenKeyframeMultiple unk180;        // 180
    std::uint8_t              unk1A0[0x88];  // 1A0
    Object228_426b60*         unk228;        // 228
};
static_assert(offsetof(BSFaceGenAnimationData_426b60, unk228) == 0x228, "BSFaceGenAnimationData::unk228 offset");
static_assert(sizeof(BSFaceGenAnimationData_426b60) == 0x230, "BSFaceGenAnimationData size");
