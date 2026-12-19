// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PickIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESObjectREFR, Actor: STANDIN EXE_RTTI
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// AIProcess, IdleManager, IdleManager::Function3b91d0, AIProcess::Function6e9700, g_idleManager21a05f0, ObjectRefHandle, RefPtr17ed00, unk08, unk18, unk30, process: GUESS(low)
// formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm {
public:
    virtual ~TESForm();
    std::uint8_t  unk08[0xC];
    std::uint32_t formID;
    std::uint8_t  unk18[8];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm stand-in size");
static_assert(offsetof(TESForm, formID) == 0x14, "formID sits at 0x14");

class TESObjectREFR : public TESForm, public BSHandleRefObject {
public:
    ~TESObjectREFR() override;
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class AIProcess {
public:
    // Fills the handle with the idle target held by the process.
    ObjectRefHandle& Function6e9700(ObjectRefHandle& out);  // 0x6e9700
};

class Actor : public TESObjectREFR {
public:
    ~Actor() override;
    std::uint8_t unk30[0xC8];
    AIProcess*   process;
};
static_assert(offsetof(Actor, process) == 0xF8, "process sits at 0xF8");

class IdleManager {
public:
    // Picks an idle for the actor against the target.
    void* Function3b91d0(Actor* actor, TESObjectREFR* target, std::uint32_t flags);  // 0x3b91d0
};

extern IdleManager* g_idleManager21a05f0;  // 0x21a05f0

// Picks an idle for the actor.
bool PickIdle(void* arg1, void* arg2, TESObjectREFR* ref, void* arg4, void* arg5, void* arg6, void* arg7, void* arg8);  // compared: 0x358700
