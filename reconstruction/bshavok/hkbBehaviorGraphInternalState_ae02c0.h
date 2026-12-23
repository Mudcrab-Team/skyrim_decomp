// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraphInternalState_ae02c0, hkpDisplayBindingDataPhysicsSystem_b9ba00: EXE_RTTI STANDIN; hkbBehaviorGraphInternalState and hkpDisplayBindingData::PhysicsSystem in the image, the classes of the tables whose deleting destructors call these two
// HeldObject_aa2770, ObjectRef_aa2770, object: GUESS(low) STANDIN
// HeldObject_aa2770::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbBehaviorGraphInternalState_ae02c0::unk10, hkbBehaviorGraphInternalState_ae02c0::unk20: GUESS(low); purposes unknown
// hkpDisplayBindingDataPhysicsSystem_b9ba00::unk10, hkpDisplayBindingDataPhysicsSystem_b9ba00::unk20: GUESS(low); purposes unknown
#pragma once

#include <cstddef>

#include "bshavok/hkpConvexPieceStreamData_b8d9d0.h"

// A reference-counted object its holder releases.
class HeldObject_aa2770
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Holds one reference and gives it back when destroyed.
class ObjectRef_aa2770
{
public:
    ~ObjectRef_aa2770()
    {
        if (object) {
            object->RemoveReference();
        }
        object = nullptr;
    }

    HeldObject_aa2770* object;  // 00
};

class hkbBehaviorGraphInternalState_ae02c0 : public hkReferencedObjectInlineView
{
public:
    hkbBehaviorGraphInternalState_ae02c0();
    ~hkbBehaviorGraphInternalState_ae02c0() override = default;  // compared: 0xae02c0

    OwnedHeapArray_b8d9d0<ObjectRef_aa2770> unk10;  // 10
    ObjectRef_aa2770                        unk20;  // 20
};
static_assert(offsetof(hkbBehaviorGraphInternalState_ae02c0, unk20) == 0x20, "hkbBehaviorGraphInternalState_ae02c0::unk20 offset");

class hkpDisplayBindingDataPhysicsSystem_b9ba00 : public hkReferencedObjectInlineView
{
public:
    hkpDisplayBindingDataPhysicsSystem_b9ba00();
    ~hkpDisplayBindingDataPhysicsSystem_b9ba00() override = default;  // compared: 0xb9ba00

    OwnedHeapArray_b8d9d0<ObjectRef_aa2770> unk10;  // 10
    ObjectRef_aa2770                        unk20;  // 20
};
static_assert(offsetof(hkpDisplayBindingDataPhysicsSystem_b9ba00, unk20) == 0x20, "hkpDisplayBindingDataPhysicsSystem_b9ba00::unk20 offset");
