// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the sibling cited below, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a7980 TES::FinishLoadGame
// Adapted bodies: TES::FinishLoadGame from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:242
#include "TES_1a7980.h"

// Starts the sounds of the cells in the world, moves the physics to where the player is and tells the listeners what has been loaded:
// first each reference from the saved list, then the cells that they are in.
void TES::FinishLoadGame(BGSLoadGameBuffer*)
{
    for (std::int32_t i = 0; i < g_uInteriorCellBuffer2077748.data.i; ++i) {
        TESObjectCELL* const cell = interiorBuffer[i];
        if (cell && cell->IsInWorld()) {
            cell->UpdateSounds();
        }
    }
    for (std::int32_t i = 0; i < g_uExteriorCellBuffer2077760.data.i; ++i) {
        TESObjectCELL* const cell = exteriorBuffer[i];
        if (cell && cell->IsInWorld()) {
            cell->UpdateSounds();
        }
    }

    TESObjectCELL* const interior = interiorCell;
    Function1b5930(GetCurrentCell(), interior, gridCells);
    spLoadedAreaBound->Clear();

    BSScrapArray<TESObjectCELL*> loadedCells(32);
    for (std::uint32_t i = 0; i < g_savedRefHandles219e7e8.size(); ++i) {
        const ObjectRefPointer savedRef(g_savedRefHandles219e7e8.data()[i]);
        TESObjectREFR* const   ref = savedRef.get();
        if (ref && ref->parentCell && ref->Get3D2()) {
            if (ref->Function2ebc60()) {
                TESObjectREFR_Events::QInstance().SendObjectLoaded(ref->GetFormID(), true);
            }

            TESObjectCELL* const cell = ref->parentCell;
            BSTArrayFunctions::AddUnique(loadedCells, cell);

            // Without a process there is nobody to pose.
            Actor* const actor = ref->formType == Actor::kActorCharacter ? static_cast<Actor*>(ref) : nullptr;
            if (actor && actor->currentProcess) {
                actor->Function5532c0();
                actor->currentProcess->Function6e7fc0(actor);
            }
        }
    }

    for (std::uint32_t i = 0; i < loadedCells.size(); ++i) {
        TESObjectREFR_Events::QInstance().SendCellFullyLoaded(loadedCells[i]);
    }
    g_savedRefHandles219e7e8.clear(true);
}
