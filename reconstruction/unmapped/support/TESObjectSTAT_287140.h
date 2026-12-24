// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named below, found by the origin check after drafting; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through ConcreteFormFactory.h and IFormFactory.h, community declarations and CrashLogger PDB names; through TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:23156 (similar body: TESObjectSTAT::TESObjectSTAT, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_6_o2.cpp:159 (similar body: TESObjectSTAT::TESObjectSTAT, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// ConcreteFormFactory<TESObjectSTAT, 34>, TESObject, TESBoundObject, TESModelTextureSwap, TESObjectSTAT: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConcreteFormFactory<TESObjectSTAT, 34>::CreateImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the CrashLogger PDB (59818@2026.10.24) calls this address TESObjectSTAT::Create, and the image has it in the second slot of the factory
// TESObjectSTAT::operator new, a_size, a_rhs, TESBoundObject::unk20, TESModelTextureSwap::unk08, kStaticFormType, TESObjectSTATData::TESObjectSTATData, TESObjectSTATData::unk04, TESObjectSTATData::unk11, TESObjectSTATData::unk14: GUESS(low)
// TESObjectSTATData, ::materialThresholdAngle, ::materialObj, ::flags, BGSMaterialObject, TESObjectSTAT::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that header has flags four bytes wide, here one byte and three unknown ones
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ConcreteFormFactory.h"
#include "skyrim_shared/forms/TESForm.h"

class BGSMaterialObject;

constexpr FormType kStaticFormType = static_cast<FormType>(34);

class TESObject : public TESForm
{
};

class TESBoundObject : public TESObject
{
public:
    TESBoundObject();

    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    TESModelTextureSwap();

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

struct TESObjectSTATData
{
    TESObjectSTATData() : materialThresholdAngle(90.0f), materialObj(nullptr), flags(0), unk11() {}

    float materialThresholdAngle;    // 00
    std::uint32_t unk04;             // 04
    BGSMaterialObject* materialObj;  // 08
    std::uint8_t flags;              // 10
    std::uint8_t unk11[3];           // 11
    std::uint32_t unk14;             // 14
};
static_assert(sizeof(TESObjectSTATData) == 0x18, "TESObjectSTATData size");

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
public:
    TESObjectSTAT() { formType = kStaticFormType; }
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    // Forms live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESObjectSTATData data;  // 68
};
static_assert(sizeof(TESObjectSTAT) == 0x80, "the allocation size the factory requests");
