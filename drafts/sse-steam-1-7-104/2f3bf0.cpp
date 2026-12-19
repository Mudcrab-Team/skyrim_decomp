// Near miss: 95.4% | control-flow
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; handwritten from target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2f3bf0 TESObjectREFR::Function2f3bf0
// Adapted bodies: none
#include "include/2f3bf0/TESObjectREFR_2f3bf0.h"

// Returns the location the reference is in: an interior cell's own location, else the worldspace
// location at its starting (or current) position, else the location its extra data names.
BGSLocation* TESObjectREFR::Function2f3bf0()
{
    TESObjectCELL* cell = parentCell;
    if (cell && cell->IsInteriorCell()) {
        return cell->GetLocation();
    }
    cell = cell ? cell : GetSaveParentCell();
    if (cell && !cell->IsInteriorCell()) {
        TESWorldSpace* worldSpace = cell->worldSpace;
        if (worldSpace) {
            NiPoint3 position = data.location;
            ExtraStartingPosition* start = extraList.GetByType<ExtraStartingPosition>();
            if (start) {
                position = start->startPosition;
            }
            return worldSpace->GetLocationFromPosition(position);
        }
    }
    BGSLocation* location = extraList.Function16a340();
    if (!location) {
        location = extraList.GetExtraLocation();
    }
    return location;
}
