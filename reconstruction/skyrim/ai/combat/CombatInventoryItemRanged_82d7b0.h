// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, get, handle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// CombatInventoryItemRanged_82d7b0, ScaledValue_82d8b0, MeasuredValue, GetTarget, targetHandle, useTargetActor, targetActor, unk00, unk2C, unk30, unkCC: GUESS(low) STANDIN
// FormBase_82d7b0, unk08, Actor_82d7b0, Measure_86aca0, Arg1_82d7b0, Arg2_82d7b0: GUESS(low) STANDIN
// TargetRef_82d7b0, refHandle, actor, TargetPtr_82d7b0, held: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Arg1_82d7b0;
struct Arg2_82d7b0;

struct FormBase_82d7b0
{
    virtual ~FormBase_82d7b0();
    std::uint8_t unk08[0x18];
};

class Actor_82d7b0 : public FormBase_82d7b0, public BSHandleRefObject
{
public:
    void Measure_86aca0(Arg1_82d7b0* arg1, float* first, float* second, Arg2_82d7b0* arg2);
};

// A target given either by handle or, when no handle is kept, directly.
struct TargetRef_82d7b0
{
    BSPointerHandle<Actor_82d7b0> refHandle;
    Actor_82d7b0* actor;
};

// Resolves a target and keeps a handle target alive while it is used.
struct TargetPtr_82d7b0
{
    explicit TargetPtr_82d7b0(const TargetRef_82d7b0& ref)
    {
        if (ref.refHandle.handle) {
            BSPointerHandleManagerInterface<Actor_82d7b0>::GetSmartPointer(ref.refHandle, held);
            actor = held.get();
        } else {
            actor = ref.actor;
        }
    }

    NiPointer<Actor_82d7b0> held;
    Actor_82d7b0* actor;
};

struct CombatInventoryItemRanged_82d7b0
{
    TargetRef_82d7b0 GetTarget() const
    {
        std::uint32_t handle;
        Actor_82d7b0* actor;
        if (useTargetActor) {
            actor = targetActor;
            handle = 0;
        } else {
            handle = targetHandle.handle;
            actor = nullptr;
        }
        TargetRef_82d7b0 ref;
        ref.refHandle.handle = handle;
        ref.actor = actor;
        return ref;
    }

    float ScaledValue_82d8b0(Arg1_82d7b0* arg1, Arg2_82d7b0* arg2, float scale);
    float MeasuredValue(Arg1_82d7b0* arg1, Arg2_82d7b0* arg2);

    std::uint8_t unk00[0x28];
    BSPointerHandle<Actor_82d7b0> targetHandle;  // 28
    std::uint8_t unk2C[0x4];
    std::uint8_t unk30[0x98];
    std::uint32_t useTargetActor;             // C8
    std::uint32_t unkCC;
    Actor_82d7b0* targetActor;                   // D0
};
