// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESEnchantableForm, EnchantmentItem: EXE_RTTI
// TESEnchantableForm::formEnchanting, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem::sub_1400FE170: CRASHLOGGER_PDB(59818@2026.10.24)
// TESEnchantableForm::InitItemComponent, a_owner, TESEnchantableForm::unk00, a_form, a_index, a_id, a_file: GUESS(low)
// EnchantableFormGetFile, EnchantableFormAddCompileIndex, EnchantableFormLookupByID: GUESS(low); free spellings of TESForm::GetFile, TESForm::AddCompileIndex and TESForm::LookupByID, which the shared TESForm does not declare
// g_editorIDQueryBusy21a3788: GUESS(low); as in the merged bsscript/Script_342d90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class TESFile;

TESFile* EnchantableFormGetFile(const TESForm* a_form, std::int32_t a_index);     // callee at 0x1e5ae0
void     EnchantableFormAddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // callee at 0x1e6d00
TESForm* EnchantableFormLookupByID(std::uint32_t a_id);                         // callee at 0x1e5860

// Set while the editor ID of a form is being asked for.
extern bool g_editorIDQueryBusy21a3788;

// The classes between this one and TESForm are left out.
class EnchantmentItem : public TESForm
{
public:
    bool sub_1400FE170(TESForm* a_owner);  // callee at 0x14dcf0
};

class TESEnchantableForm
{
public:
    void InitItemComponent(TESForm* a_owner);  // compared: 0x1e1e90

    void*            unk00;           // 00
    EnchantmentItem* formEnchanting;  // 08
};
static_assert(offsetof(TESEnchantableForm, formEnchanting) == 0x08, "TESEnchantableForm::formEnchanting offset");
