// Source exposure: mixed (CrashLogger PDB names; community declarations; a sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140420000_a_o2.cpp:781
// TESObjectREFRFactory: EXE_RTTI; the image has it in an unnamed namespace, left out here so that the class can be named from another file
// TESObjectREFRFactory::CreateImpl: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFRFactory::GetFormName, TESObjectREFRFactory::GetFormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR_2dd2e0: STANDIN GUESS(low); TESObjectREFR in the community header, of the size used here
// TESObjectREFR_2dd2e0::unk30: GUESS(low)
// IFormFactory, TESObjectREFR, ObjectRefHandle, CreateRefHandle, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/IFormFactory.h"
#include "skyrim_shared/pathfinding/PathingDoor_4e0f60.h"

// The merged class with what a new reference needs and that class lacks: the constructor, the full size and the
// heap it is made on.
class TESObjectREFR_2dd2e0 : public TESObjectREFR
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESObjectREFR_2dd2e0();  // callee at 0x2dd7d0

    std::uint8_t unk30[0x70];  // 30
};
static_assert(sizeof(TESObjectREFR_2dd2e0) == 0xA0, "TESObjectREFR size");

// Makes placed references. The merged TESObjectREFRFactory.h declares only GetFormType and no base class.
class TESObjectREFRFactory : public IFormFactory
{
public:
    TESForm*      CreateImpl() override;         // 01
    const char*   GetFormName() const override;  // 02
    unsigned char GetFormType() const override;  // 03
};
