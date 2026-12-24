// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/refs/TESObjectREFR.h and skyrim_shared/refs/TESObjectREFRTyped.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6e6530 Function6e6530
// CI hash: 0x6e6530 ?Function6e6530@@YA_NPEAVTESObjectREFR_6e6530@@PEAVActor_6e6530@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e20000_7_o2.cpp:607
// Adapted bodies: Function6e6530, from src/f4staging/f4blk_140e20000_7_o2.cpp (0x140e27f60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_6e6530.h"

// When the actor is there and not dead and the reference has a base object of type 29: if Function300cf0 returns true and there is a lock, calls Function301500 on the reference and, for a teleport, Function191c00 on the linked handle. Always returns false.
bool Function6e6530(TESObjectREFR_6e6530* apRef, Actor_6e6530* apActor)
{
    if (apActor != nullptr && !apActor->IsDead(false) && apRef != nullptr && apRef->data.objectReference->formType == kBaseFormType29) {
        DoorTeleportData* teleport = apRef->GetTeleportData();
        if (apRef->Function300cf0(apActor, teleport != nullptr, true)) {
            if (apRef->GetLock() != nullptr) {
                reinterpret_cast<P2062::TESObjectREFRTyped*>(apRef)->Function301500();
                if (teleport != nullptr) {
                    // guess: the teleport data begins with the handle of the linked door
                    Function191c00(*reinterpret_cast<const ObjectRefHandle*>(teleport), apRef, true);
                }
            }
        }
    }
    return false;
}
