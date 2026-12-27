// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling lines the origin check names, not opened; symbol files, sibling sources and the run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing; the short members named under Adapted bodies follow merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x311270 TESWorldSpace::AddToSkyCell
// CI hash: 0x311270 ?AddToSkyCell@TESWorldSpace@@QEAAXPEAVTESObjectREFR@@@Z
// Adapted bodies: none in this file; the header names those of its short members.
// Labels: TESWorldSpace_311270.h.
// kCellChanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a change flag of a reference
// a_reference, skyCell, saveCell, oldWorld, persistent: GUESS(low)
#include "TESWorldSpace_311270.h"

// The change flag of a reference that has come to another cell.
constexpr std::uint32_t kCellChanged = 1 << 3;

// Puts a reference into the sky cell of this world. A persistent one also leaves the persistent cell of its old world for the
// one of this world. An actor's change of location is announced.
void TESWorldSpace::AddToSkyCell(TESObjectREFR* a_reference)
{
    if (!a_reference) {
        return;
    }
    TESObjectCELL* const skyCell = GetSkyCell();
    if (!skyCell) {
        return;
    }

    Actor* const       actor = AsActor(a_reference);
    BGSLocation* const oldLoc = actor ? actor->GetCurrentLocation() : nullptr;

    a_reference->ResetStartingPosition2e7310();
    if (!a_reference->extraList.GetStartingWorldOrCell()) {
        a_reference->extraList.SetStartingPlace(a_reference);
    }

    const bool     persistent = a_reference->IsPersistent();
    TESWorldSpace* oldWorld = nullptr;
    if (persistent) {
        const TESObjectCELL* const saveCell = a_reference->GetSaveParentCell();
        if (saveCell) {
            oldWorld = saveCell->GetWorldSpace();
        }
    }
    if (!oldWorld) {
        oldWorld = a_reference->GetWorldSpace();
    }
    if (persistent && oldWorld != this && oldWorld && oldWorld->persistentCell) {
        oldWorld->persistentCell->RemoveReference(a_reference);
    }

    skyCell->AttachReference(a_reference, false);
    if (!a_reference->Function290e50()) {
        a_reference->AddChange(kCellChanged);
    }
    if (persistent && oldWorld != this) {
        AddToPersistentCell(a_reference);
    }

    if (actor) {
        BGSLocation* const newLoc = actor->GetCurrentLocation();
        if (newLoc != oldLoc) {
            ScriptEventSourceHolder::SendLocationChange(NiPointer<TESObjectREFR>(a_reference), oldLoc, newLoc);
        }
    }
}
