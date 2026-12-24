// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd33de0 GFxCharacter_d33de0::GetCachedState
// Adapted bodies: none.
#include "GFxCharacter_d33de0.h"

// Refreshes the movie root's cached state from its state bag unless the cache is locked,
// then returns it.
GFxState_d33de0* GFxCharacter_d33de0::GetCachedState()
{
    GFxMovieRoot_d33de0* root = GetMovieRoot();
    if (!root->IsCachedStateLocked()) {
        root->cachedState = GPtr_d33de0<GFxState_d33de0>(root->stateBag.GetStateAddRef(kCachedStateKind));
    }
    return root->cachedState.get();
}
