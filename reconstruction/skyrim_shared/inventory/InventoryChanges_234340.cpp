// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x234340 InventoryChanges::Function234340
// Adapted bodies: none
#include "InventoryChanges_234340.h"

// Walks the inventory entry list and queries the worn state of every extra data list of each armour
// entry; the walk answers false on both of its exits.
bool InventoryChanges::Function234340()
{
	const std::uint8_t kArmorFormType = 0x1A;
	for (BSSimpleList<InventoryEntryData*>* node = entryList; node; node = node->next) {
		InventoryEntryData* entry = node->item;
		if (!entry) {
			return false;
		}
		if (entry->object->formType == kArmorFormType) {
			for (BSSimpleList<ExtraDataList*>* extra = entry->extraLists; extra; extra = extra->next) {
				if (!extra->item) {
					break;
				}
				extra->item->IsWorn(true, false);
			}
		}
	}
	return false;
}
