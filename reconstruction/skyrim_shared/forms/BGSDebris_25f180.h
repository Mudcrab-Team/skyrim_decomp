// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; reuses sibling ModelArgs_25f240 and NiPointer declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSDebris, BGSDebris::~BGSDebris, BGSDebris::InitializeData, BGSDebris::ClearData, BGSDebris::Load, fileName, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSModelDB, BSModelDB::Demand: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDebris::Function25f180, UseModel_25f2b0, BGSDebrisData, BGSDebrisList, unknown00, unknown20, item, next: GUESS(low) STANDIN
// ModelArgs_25f240: from skyrim_shared/forms/ModelArgs_25f240.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include <cstdint>
#include <cstddef>
#include <cstring>
#include "declarations/TESForm.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/forms/ModelArgs_25f240.h"

class BSModelDB
{
public:
    static std::uint32_t Demand(const char* a_path, NiPointer<NiRefObject>* a_out, const ModelArgs_25f240* a_args);
};

void UseModel_25f2b0(NiRefObject* a_model);

struct BGSDebrisData
{
    std::uint64_t unknown00;  // 00
    const char* fileName;     // 08
};

struct BGSDebrisList
{
    BGSDebrisData* item;  // 00
    BGSDebrisList* next;  // 08
};

class BGSDebris : public TESForm
{
public:
    virtual ~BGSDebris() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    void Function25f180();  // compared: 0x25f180

    std::uint64_t unknown20;  // 20
    BGSDebrisList data;       // 28
};
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
