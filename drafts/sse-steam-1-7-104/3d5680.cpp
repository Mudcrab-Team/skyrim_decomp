// Near miss: 95.0% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5680 TESObjectREFR::sub_140375B60
// Adapted bodies: none
#include "include/3d5680/TESObjectREFR_3d5680.h"

// Guess: whether the reference passes a set of checks; each flag skips one of them.
bool TESObjectREFR::sub_140375B60(TESObjectREFR* a_ref, bool a_skipActorCheck, bool a_skipFlag0B, bool a_skipIdCheck, bool a_skipFlag17)
{
    bool result = true;
    if (!a_ref || TestBit(a_ref->formFlags, kDeleted) || (a_ref->inGameFormFlags & 1) != 0) {
        return false;
    }
    if (!a_skipIdCheck && Function3d5810(a_ref->formID)) {
        return false;
    }
    if (!a_skipActorCheck) {
        Actor* actor = a_ref->AsActor();
        if (actor && actor->Function99(false)) {
            if (!actor->Function2f3830()) {
                return false;
            }
            if (!Character::Function6a0e40(actor, Function646040(g_singleton21a05d0), false)) {
                return false;
            }
        }
    }
    if (!a_skipFlag0B) {
        result = !TestBit(a_ref->formFlags, kFlag0B);
    }
    if (!result) {
        return result;
    }
    if (!a_skipFlag17) {
        return !TestBit(a_ref->formFlags, kFlag17);
    }
    return result;
}
