// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// result, weapon, package, location, user: GUESS(low)
// 0x749750 PlayerCharacter::Function749750
// Adapted bodies: none; SetPackFlag is adapted in the header
#include "PlayerCharacter_749750.h"

// Sends the player to a free place on a piece of furniture. When there is none, whoever sits at a workbench gets up, and the
// player is told that it did not work.
bool PlayerCharacter::Function749750(TESObjectREFR* a_marker)
{
    bool result = false;
    if (!aiControlledToPos) {
        if (a_marker && a_marker->Function2ff6d0(true)) {
            // NOTE: original does not use the result of this call.
            g_player3230778->IsPathingComplete();
            boolBits &= ~kEvpBuffered;
            aiControlledToPos = true;
            SetAvoidanceDisabled(false);
            if (currentProcess->Function6f6470() == 7) {
                Function69fa40(false);
            }

            InventoryEntryData* weapon = currentProcess->Function7206c0(true);
            if (weapon && !weapon->extraLists->item->GetCanNotWear()) {
                g_equipMgr31a42f8->UnequipObject(this, weapon->object, nullptr, 1, nullptr, true, false, true, false, nullptr);
            }

            TESPackage* package = TESPackage::CreatePackage(TESPackage::kTravel);
            package->SetPackType(TESPackage::kTravel);
            package->SetPackFlag(TESPackage::kPackageFlag1, false);
            package->SetPackFlag(TESPackage::kMustComplete, true);
            PackageLocation location;
            location.SetLocReference(a_marker);
            package->SetPackageLocation(&location);
            package->procedureType = TESPackage::kExploreTravel;
            PutCreatedPackage(package, true, true);
            result = true;
        } else {
            // NOTE: original quirk: a missing marker is read here all the same.
            const TESFurniture* furniture = static_cast<TESFurniture*>(a_marker->data.objectReference);
            if (furniture->workBenchData.benchType != TESFurniture::WorkBenchData::BenchType::kNone) {
                const ActorRefPtr user(a_marker->GetMarkerUser(0, true));
                if (user) {
                    user->InitiateGetUpPackage();
                    user->InitiateBumpReactionPackage(g_player3230778, false, true);
                }
            }
            ShowNotification991a30(g_failedActivation20aea48.data.s, nullptr, true);
        }
    }
    return result;
}
