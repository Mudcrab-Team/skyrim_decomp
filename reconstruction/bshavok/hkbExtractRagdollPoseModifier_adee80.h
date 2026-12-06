// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbExtractRagdollPoseModifier: EXE_RTTI
// hkbExtractRagdollPoseModifier::GetVtable: GUESS(low); named for what the body does
// hkbExtractRagdollPoseModifier::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbExtractRagdollPoseModifier : public hkbNode
{
public:
    hkbExtractRagdollPoseModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    // The object fits a 0x60-byte stack buffer (GetVtable); the exact size is not known.
    std::uint8_t unk48[0x18];  // 48
};
