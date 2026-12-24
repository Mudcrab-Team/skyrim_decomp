// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; the array members follow the merged bsshader/ShadowSceneNode_E5.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5477a0 Character::Function5477a0
// CI hash: 0x5477a0 ?Function5477a0@Character@@SA_NPEAV1@AEBVBSFixedString@@PEAX@Z
// Adapted bodies: none.
#include "Character_5477a0.h"

// Hands a list with the one name to the character's animation graph manager, for all its graphs.
// Returns false when the character has no manager or the manager refuses.
bool Character::Function5477a0(Character* a_character, const BSFixedString& a_name, void* a_out)
{
    BSScrapArray<BSFixedString> names(1);
    names.Add(a_name);

    bool result = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    a_character->graphHolder.GetAnimationGraphManagerImpl(manager);
    if (manager) {
        result = manager->Function547a50(BSAnimationGraphManager::kAllGraphs, names, a_out);
    }
    return result;
}
