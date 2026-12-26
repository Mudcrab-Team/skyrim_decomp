// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpawnHazardEffect, ActiveEffect, Hazard: EXE_RTTI
// Hazard::sub_140740AC0: CRASHLOGGER_PDB(59818@2026.10.24)
// SpawnHazardEffect::Finish, ActiveEffect::elapsedSeconds, ActiveEffect::duration, TESForm, TESForm::formFlags, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HazardHandle, HazardHandlePtr, unk08, unk14, unk78: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: declared in the included BSPointerHandleLookup.h, labelled there
// TESForm::IsDeleted, hazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_7_o2.cpp:1164 resembles TESForm::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    bool IsDeleted() const { return ((formFlags >> 5) & 1) != 0; }

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Hazard : public TESObjectREFR
{
public:
    void sub_140740AC0();  // callee at 0x7edef0
};

using HazardHandle = BSPointerHandle<Hazard>;
// The lookup for hazards is at 0x5c8c10.
using HazardHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Hazard>>;

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    std::uint8_t unk08[0x68];     // 08
    float        elapsedSeconds;  // 70
    float        duration;        // 74
    std::uint8_t unk78[0x20];     // 78
};
static_assert(offsetof(ActiveEffect, duration) == 0x74, "ActiveEffect::duration offset");

class SpawnHazardEffect : public ActiveEffect
{
public:
    void Finish();  // compared: 0x666c00; virtual slot 21 of the table

    HazardHandle hazard;  // 98
};
static_assert(offsetof(SpawnHazardEffect, hazard) == 0x98, "SpawnHazardEffect::hazard offset");
