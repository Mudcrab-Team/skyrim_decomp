// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; the pinned image listing).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling body named below; the conditions of the first walk and all offsets come from the listing
// Adapted bodies: TESWorldSpace::AssignPersistentRefsToCell from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_5_f4_mbstarray.cpp:654
// guard, cellX, cellY, key, references, count, ref, parentCell, parentHasFlag: GUESS(low)
// 0x310930 TESWorldSpace::AssignPersistentRefsToCell
#include "TESWorldSpace_310930.h"

// Gives a cell the persistent references that belong to it: those filed under its coordinates, and those of the
// common list that stand inside it. Empty places found on the way are taken out of both lists.
void TESWorldSpace::AssignPersistentRefsToCell(TESObjectCELL* a_cell)
{
    if (a_cell) {
        BSAutoLock<BSSpinLock> guard(g_persistentRefLock31df4d8);

        std::int32_t cellX;
        std::int32_t cellY;
        a_cell->GetDataXandY(cellX, cellY);
        const std::uint32_t key = (static_cast<std::int16_t>(cellX) << 16) | static_cast<std::uint16_t>(cellY);

        ReferenceArray* references;
        if (fixedPersistentRefMap.GetAt(key, references) && references) {
            std::uint32_t count = references->QSize();
            for (std::uint32_t i = 0; i < count; ++i) {
                NiPointer<TESObjectREFR> ref((*references)[i]);
                if (ref) {
                    if (!ref->Unk43() && !(ref->GetParentCell() && ref->GetParentCell()->GetFlag13())) {
                        a_cell->AddReference(ref, false);
                    }
                } else {
                    references->RemoveFast(i, 1);
                    --i;
                    --count;
                }
            }
            if (references->IsEmpty()) {
                delete references;
                fixedPersistentRefMap.Remove(key);
            }
        }

        std::uint32_t count = mobilePersistentRefs.QSize();
        for (std::uint32_t i = 0; i < count; ++i) {
            NiPointer<TESObjectREFR> ref(mobilePersistentRefs[i]);
            if (ref) {
                TESObjectCELL* const parentCell = ref->GetParentCell();
                const bool           parentHasFlag = parentCell ? parentCell->GetFlag13() : false;
                if (parentCell != a_cell && !parentHasFlag && !ref->Unk43() && a_cell->IsPointInCellExterior(ref->GetLocation())) {
                    a_cell->AddReference(ref, false);
                }
            } else {
                mobilePersistentRefs.RemoveFast(i, 1);
                --i;
                --count;
            }
        }
    }
}
