// Source exposure: mixed (the pinned image listing; community headers; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectREFR::ClearData from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_o2.cpp:851
// persistentCell, defaults: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// modelSwap, occlusionShape, collision: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ddd00 TESObjectREFR::ClearData
#include "TESObjectREFR_2ddd00.h"

// Empties the reference: gives it back its leveled base, drops its light, its 3D and its extra data.
// The persistent cell and the occlusion shape stay, and so does the model swap until the 3D is gone.
void TESObjectREFR::ClearData()
{
    if ((!g_saveLoadGame3223e18 || !IsReverting()) && data.objectReference && g_dataHandler219ded8 &&
        g_dataHandler219ded8->IsFormIDCreated(data.objectReference->formID) && IsLeveled()) {
        delete data.objectReference;
        data.objectReference = extraList.GetLevCreaOriginalBase();
    }
    if (!IsReverting()) {
        RemoveLight();
    }

    TESObjectCELL* const persistentCell = extraList.GetPersistentCell();
    const bool           defaults = IsReverting();
    BSExtraData*         modelSwap = nullptr;
    BSExtraData*         occlusionShape = nullptr;
    if (Get3D2()) {
        modelSwap = extraList.GetByType(ExtraDataType::kModelSwap);
        if (modelSwap) {
            extraList.Remove17fa30(modelSwap, false);
        }
        occlusionShape = extraList.GetByType(ExtraDataType::kOcclusionShape);
        if (occlusionShape) {
            extraList.Remove17fa30(occlusionShape, false);
        }
        if (IsReverting()) {
            NiObject* const collision = static_cast<NiObject*>(Get3D2()->collisionObject);
            if (collision && collision->AsBhkAttachmentCollisionObject()) {
                Function17fcd0(nullptr, true);
            }
        }
    }

    extraList.Clear(defaults);
    if (modelSwap) {
        extraList.Add(modelSwap);
    }
    if (occlusionShape) {
        extraList.Add(occlusionShape);
    }
    if (persistentCell) {
        extraList.SetPersistentCell(persistentCell);
    }
    if (!IsReverting()) {
        Function17fcd0(nullptr, true);
    }
    if (modelSwap) {
        extraList.Remove17fa30(modelSwap, true);
    }
}
