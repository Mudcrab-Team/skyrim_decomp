// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// Adapted bodies: none in this file. The included SkyrimVM_9d9fa0.h states its origin-check result.
// BGSListForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSListForm::forms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_fmt18370e8: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "Script_332990.h"
#include "SkyrimVM_9d9fa0.h"

static_assert(sizeof(BSTArray<TESForm*, BSTArrayHeapAllocator>) == 0x18, "form array size");

class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "form array offset");

extern const char g_fmt18370e8[];
