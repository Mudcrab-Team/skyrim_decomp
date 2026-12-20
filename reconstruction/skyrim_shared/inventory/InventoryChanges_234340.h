// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, TESForm, TESForm::formType, BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, ExtraDataList::IsWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// kArmorFormType: GUESS(low); the form type value 0x1A, armour
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList
{
public:
	bool IsWorn(bool a_eitherHand, bool a_noLeft) const;
};

class TESForm
{
public:
	unsigned char pad00[0x1A];
	std::uint8_t  formType;  // 0x1A
};

template <class T>
struct BSSimpleList
{
	T             item;  // 0x00
	BSSimpleList* next;  // 0x08
};

class InventoryEntryData
{
public:
	TESForm*                      object;      // 0x00
	BSSimpleList<ExtraDataList*>* extraLists;  // 0x08
};

class InventoryChanges
{
public:
	bool Function234340();

	BSSimpleList<InventoryEntryData*>* entryList;  // 0x00
};

static_assert(sizeof(TESForm) == 0x1B, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(offsetof(InventoryEntryData, object) == 0x00, "InventoryEntryData::object offset");
static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");
static_assert(offsetof(BSSimpleList<void*>, next) == 0x08, "BSSimpleList::next offset");
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "InventoryChanges::entryList offset");
