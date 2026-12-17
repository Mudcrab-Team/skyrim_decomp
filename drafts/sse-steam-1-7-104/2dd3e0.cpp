// Near miss: 92.3% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dd3e0 TESObjectREFR::SameWorldspace
// Adapted bodies: none
#include "include/2dd3e0/TESObjectREFR_2dd3e0.h"

bool TESObjectREFR::SameWorldspace(const TESObjectREFR* a_other, bool a_checkParent) const
{
    TESObjectCELL* cell = parentCell;
    TESObjectCELL* otherCell = a_other->parentCell;
    bool           result;
    if ((cell && cell->IsInteriorCell()) || (otherCell && otherCell->IsInteriorCell())) {
        result = cell == otherCell;
    } else {
        TESWorldSpace* world = cell ? (cell->IsInteriorCell() ? nullptr : cell->worldSpace) : GetWorldspace2dd3e0();
        TESWorldSpace* otherWorld = otherCell ? WorldOf2dd3e0(otherCell) : a_other->GetWorldspace2dd3e0();
        if (world != otherWorld) {
            if (a_checkParent && world && otherWorld) {
                // compare the parent worldspaces where there are any
                TESWorldSpace* parent = world->GetParentWorld(false);
                if (parent) {
                    world = parent;
                }
                TESWorldSpace* otherParent = otherWorld->GetParentWorld(false);
                if (otherParent) {
                    otherWorld = otherParent;
                }
                result = world == otherWorld;
            } else {
                result = false;
            }
        } else {
            result = true;
        }
    }
    return result;
}
