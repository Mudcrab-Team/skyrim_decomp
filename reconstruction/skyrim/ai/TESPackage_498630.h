// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling symbol file names labelled below; community declarations).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged unit skyrim/ai/TESPackage_4985a0; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESPackage, TESDialoguePackageData, TESPackageData: EXE_RTTI
// TESDialoguePackageData, TESDialoguePackageData::TESDialoguePackageData: CRASHLOGGER_PDB(59818@2026.10.24)
// fFov: SYMBOLS(fo4-pdb)
// TESPackage, TESForm, TESPackage::data, TESPackage::packData, TESPackageData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// TESPackage::SetDialogueFOV, PackageHeader, PackageHeader::flags, PackageHeader::type, PackageHeader::unk05, TESForm::unk08, TESDialoguePackageData::unk0C, kPackageDialogue, kPackageInGameDialogue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

constexpr std::uint8_t kPackageDialogue = 15;
constexpr std::uint8_t kPackageInGameDialogue = 28;

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESPackageData
{
public:
    virtual ~TESPackageData();
};

class TESDialoguePackageData : public TESPackageData
{
public:
    // Package data comes from the game heap.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESDialoguePackageData();  // callee at 0x49fff0

    float        fFov;         // 08
    std::uint8_t unk0C[0x24];  // 0C
};
static_assert(sizeof(TESDialoguePackageData) == 0x30, "TESDialoguePackageData size");
static_assert(offsetof(TESDialoguePackageData, fFov) == 0x08, "TESDialoguePackageData::fFov offset");

struct PackageHeader
{
    std::uint32_t flags;       // 00
    std::uint8_t  type;        // 04
    std::uint8_t  unk05[0xB];  // 05
};
static_assert(sizeof(PackageHeader) == 0x10, "PackageHeader size");

class TESPackage : public TESForm
{
public:
    // Sets the field of view of the dialogue data, creating the data first when the package has none.
    void SetDialogueFOV(float a_fov);  // compared: 0x498630

    PackageHeader   packData;  // 20
    TESPackageData* data;      // 30
};
static_assert(offsetof(TESPackage, data) == 0x30, "TESPackage::data offset");
