// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d9d90 TESObjectREFR::sub_1401893D0
// Adapted bodies: none
#include "TESObjectREFR_1d9d90.h"

#include <cstring>

bool TESObjectREFR::sub_1401893D0(TESObjectREFR* a_ref, const BSAnimationGraphEvent* a_event)
{
    bool doorEvent = false;
    if (a_ref && a_event) {
        const char* tag = a_event->tag.c_str();
        doorEvent = std::strcmp(tag, "Open") == 0 || std::strcmp(tag, "Close") == 0;
        if (!g_disableDoorCollisionUpdate1d9d90 && doorEvent) {
            NiAVObject* root = a_ref->Get3D2();
            if (root) {
                if (IsHavokLocked1d9d90()) {
                    g_taskQueue1d9d90->Function6683f0(root, false, false);
                } else if (a_ref->parentCell) {
                    bhkWorld* world = a_ref->parentCell->GetbhkWorld();
                    if (world) {
                        world->UpdateCollision(root, true, true, 0, false);
                    }
                }
            }
        }
    }
    return doorEvent;
}
