// Source exposure: mixed (pinned listing and merged equipment, form and actor units, including community and sibling names).
// Code origin: from the listing, following the merged unit EquipManager6df300_6df300.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlaySound, g_magicUnselectSound191e218: GUESS(low)
// EquipManager6df300, Actor6df300, FindEquipType1d7310, RemoveSpell, RemoveShout, BGSEquipSlot, TESForm: from EquipManager6df300.h, labelled there
#pragma once

#include "EquipManager6df300.h"

void PlaySound(const char* a_name);  // callee at 0x9920a0

extern const char g_magicUnselectSound191e218[];  // data at 0x191e218
