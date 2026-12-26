// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbExtractRagdollPoseModifier_b15de0.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbRigidBodyRagdollControlsModifier_b17090: EXE_RTTI STANDIN; hkbRigidBodyRagdollControlsModifier in the image. The merged hkbRigidBodyRagdollControlsModifier_ae6c80.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50, bindable90, unk98, a_source: GUESS(low); typed by what the copy constructor stores
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbModifier.h"

class hkbRigidBodyRagdollControlsModifier_b17090 : public hkbModifier
{
public:
    hkbRigidBodyRagdollControlsModifier_b17090(const hkbRigidBodyRagdollControlsModifier_b17090& a_source);  // callee at 0xb16f10, declared only

    // Returns a copy of the modifier, or the modifier itself when nothing in it is bound to a variable.
    hkbRigidBodyRagdollControlsModifier_b17090* Clone();  // compared: 0xb17090

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    std::uint64_t unk50[8];  // 50
    hkbBindable* bindable90;  // 90
    std::uint64_t unk98;  // 98
};
static_assert(offsetof(hkbRigidBodyRagdollControlsModifier_b17090, bindable90) == 0x90, "hkbRigidBodyRagdollControlsModifier_b17090::bindable90 offset");
static_assert(sizeof(hkbRigidBodyRagdollControlsModifier_b17090) == 0xA0, "the size the function asks for");
