// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8669a0 TESObjectREFR::sub_1407BA9C0
// Adapted bodies: none
#include "TESObjectREFR_8669a0.h"

namespace
{
    // guess: the reach length of a reference, cached for characters, from the bounds otherwise
    inline float GetReachLength8669a0(TESObjectREFR* ref)
    {
        if (Character* character = AsCharacter8669a0(ref)) {
            return character->GetCachedForwardLength();
        }
        return ref->GetBoundMax().y * ref->GetScale();
    }
}

float TESObjectREFR::sub_1407BA9C0(TESObjectREFR* other)
{
    float length = GetReachLength8669a0(this);
    if (other) {
        length += GetReachLength8669a0(other);
    }
    return length;
}
