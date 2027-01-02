// Source exposure: mixed (the pinned image listing; the project's own draft of this function; community headers; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectREFR::GatherHavokSaveData from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:16798
// recData, pobj3D: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// kSkipFlagUpdate, collision, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e1700 TESObjectREFR::GatherHavokSaveData
#include "TESObjectREFR_2e1700.h"

// Any value but zero keeps the walk from updating flags; what this one stands for is not known.
constexpr std::uint32_t kSkipFlagUpdate = 0x13;

// Counts the bodies of the reference's 3D by their state and sets the flags that say what has to be saved.
void TESObjectREFR::GatherHavokSaveData(BGSHavokSaveData* a_saveData)
{
    NiAVObject* const pobj3D = Get3D();
    if (pobj3D) {
        a_saveData->pFirstRoot = this;
        a_saveData->pSecondRoot = pobj3D;
        NiObject* const collision = static_cast<NiObject*>(pobj3D->collisionObject);
        a_saveData->pRootObject = collision ? collision->AsBhkNiCollisionObject() : nullptr;

        CollisionVisitorData recData;
        recData.skipFlagUpdate = kSkipFlagUpdate;
        recData.recurse = true;
        recData.pOwner = a_saveData;
        recData.uiMarked = 0;
        NiAVObject::VisitCollisionObjectTree(pobj3D, &recData, GatherHavokSaveDataForCollisionObject2e2150);

        if (a_saveData->uiFirst != 0 && a_saveData->uiSecond != 0) {
            a_saveData->cFlags |= BGSHavokSaveData::kHasMixed;
        } else if (a_saveData->uiFirst != 0) {
            a_saveData->cFlags |= BGSHavokSaveData::kHasActive;
        }
        if (a_saveData->uiThird != 0 || recData.uiMarked != 0) {
            a_saveData->cFlags |= BGSHavokSaveData::kHasMixed;
        }

        Actor* const actor = AsActor();
        // Function675310 gives the character controller; only an actor that has one keeps its angles.
        if (actor && actor->Function675310()) {
            a_saveData->cFlags |= BGSHavokSaveData::kCharacterAngles;
        }
    }
}
