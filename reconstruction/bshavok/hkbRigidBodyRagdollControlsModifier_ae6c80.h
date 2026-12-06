// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbRigidBodyRagdollControlsModifier: EXE_RTTI
// hkbRigidBodyRagdollControlsModifier::GetVtable: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbRigidBodyRagdollControlsModifier : public hkbNode
{
public:
    hkbRigidBodyRagdollControlsModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static const void* GetVtable();

    // The object fits a 0xa0-byte stack buffer (GetVtable); the exact size is not known.
    std::uint8_t unk48[0x58];  // 48
};
