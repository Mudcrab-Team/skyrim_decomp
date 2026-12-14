// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/perks/BGSEntryPointFunctionData.h for
// BGSEntryPointFunctionData.
// BGSEntryPointFunctionDataSpellItem, BGSEntryPointFunctionDataSpellItem::ResolveForms, BGSEntryPointFunctionDataSpellItem::GetType, BGSEntryPointFunctionDataSpellItem::LoadFunctionData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEntryPointFunctionDataSpellItem::ResolveForms, BGSEntryPointFunctionDataSpellItem::spell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SpellItem: EXE_RTTI
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/perks/BGSEntryPointFunctionData.h"

class TESFile;

enum class FunctionType : std::uint32_t;

class TESForm
{
public:
    virtual ~TESForm();
};

class SpellItem : public TESForm
{
};

class BGSEntryPointFunctionDataSpellItem : public BGSEntryPointFunctionData
{
public:
    virtual FunctionType GetType() const ;  // 01
    virtual bool LoadFunctionData(TESFile* a_mod) ;  // 02
    virtual void ResolveForms(TESFile* a_form);  // compared: 0x38e540  // slot 03

    SpellItem* spell;  // 08
};
static_assert(sizeof(BGSEntryPointFunctionDataSpellItem) == 0x10, "BGSEntryPointFunctionDataSpellItem size");
static_assert(offsetof(BGSEntryPointFunctionDataSpellItem, spell) == 0x8, "BGSEntryPointFunctionDataSpellItem spell offset");
