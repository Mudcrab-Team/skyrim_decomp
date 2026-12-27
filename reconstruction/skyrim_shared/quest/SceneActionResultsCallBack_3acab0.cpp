// Source exposure: mixed (main's headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3acab0 SceneActionResultsCallBack::Save
// CI hash: 0x3acab0 ?Save@SceneActionResultsCallBack@@UEAA_NAEAVBSStorage@@@Z
// Labels: SceneActionResultsCallBack_3acab0.h.
// Adapted bodies: none
// a_storage: GUESS(low); names chosen here
#include "SceneActionResultsCallBack_3acab0.h"

// Writes the id of the scene in its three byte form and the id of the action, after the part every callback saves; true when all of it was written.
bool SceneActionResultsCallBack::Save(BSStorage& a_storage)
{
    // The part of the base class; main declares it in a partial view of its own, with the storage as a number.
    const bool saved = reinterpret_cast<Obj2fe870*>(this)->Function2fe870(reinterpret_cast<std::uint64_t>(&a_storage));
    BGSNumericIDIndex sceneIndex;
    sceneIndex.data1 = 0;
    sceneIndex.data2 = 0;
    sceneIndex.data3 = 0;
    sceneIndex.SetNumericID(sceneId);
    return saved &&
           a_storage.Write(sizeof(sceneIndex), &sceneIndex.data1) == BSStorageDefs::ErrorCode::kNone &&
           a_storage.WriteValue(actionId) == BSStorageDefs::ErrorCode::kNone;
}
