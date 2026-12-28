// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2ff140 TESObjectREFR::Function2ff140
#include "TESObjectREFR_2ff140.h"

// Return the actor handle using or reserving the given furniture marker index.
ActorHandle TESObjectREFR::Function2ff140(std::uint32_t a_index, bool a_ignoreReserved)
{
    BSReadLockGuard guard(extraList._lock);
    ActorHandle result;
    ExtraUsedMarkers* used = static_cast<ExtraUsedMarkers*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
    ExtraReservedMarkers* reserved = static_cast<ExtraReservedMarkers*>(extraList.GetByType(ExtraDataType::kReservedMarkers));
    if (used && data.objectReference->formType == kFurnitureFormType) {
        result = used->GetMarkerUser(a_index);
    }
    if (reserved && result == g_invalidHandle219e55c && !a_ignoreReserved) {
        result = reserved->GetMarkerReserved(a_index);
    }
    return result;
}
