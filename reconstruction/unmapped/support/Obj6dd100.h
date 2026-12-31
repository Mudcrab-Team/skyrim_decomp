// Source exposure: mixed (pinned image listing plus community, RTTI and CrashLogger names through the shared inventory and form headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Obj6dd100, Function6dd100, kAmmo: GUESS(low) STANDIN; partial manager and slot views.
// Function6dcb00, Function6dc310, Function6de4c0, Function38fa30, Function38fa40, Function38fa50: GUESS(low) STANDIN; equipment helpers.
// Function2286c0, Function228e80, Function991a30: GUESS(low) STANDIN; item, entry and notification helpers.
// gOwner6dd100, gWorn6dd100, gUnworn6dd100, gText6dd100: GUESS(low) STANDIN; globals used in the notification path.
// formType, BGSEquipSlot, BGSEquipType::GetEquipSlot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm: EXE_RTTI STANDIN
// BGSEquipType: EXE_RTTI
// FindEquipType1d7310: GUESS(low) STANDIN; shared TESForm_1d7470.h helper.
#pragma once

#include "skyrim_shared/forms/TESForm_1d7470.h"
#include "skyrim_shared/inventory/InventoryEntryData_228e10.h"

// InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWornExtraDataList: CRASHLOGGER_PDB(59818@2026.10.24)

// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class Actor;

struct Obj6dd100
{
    static constexpr unsigned char kAmmo = 0x2A;

    // ActorEquipManager_6dcb00.h defines a second ExtraDataList, incompatible with the entry header.
    bool Function6dcb00(Actor*, TESForm*, ExtraDataList*, int, BGSEquipSlot*, bool, bool, bool, bool, void*);
    void Function6dc310(Actor*, TESForm*, ExtraDataList*, int, BGSEquipSlot*, bool, bool, bool, bool);
    bool Function6de4c0(Actor*, TESForm*, BGSEquipSlot*);
    void Function6dd100(Actor* owner, InventoryEntryData* entry, BGSEquipSlot* requested, bool remove);
};

BGSEquipSlot* Function38fa30();
BGSEquipSlot* Function38fa40();
BGSEquipSlot* Function38fa50();
bool Function2286c0(InventoryEntryData*, unsigned char);
int Function228e80(InventoryEntryData*);
void Function991a30(const char*, const char*, bool);
extern Actor* gOwner6dd100;
extern const char* gWorn6dd100;
extern const char* gUnworn6dd100;
extern const char gText6dd100[];
