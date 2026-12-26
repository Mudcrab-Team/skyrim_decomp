// Source exposure: mixed (community declarations; CrashLogger PDB names through the merged header; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2ff030 (reconstruction/skyrim_shared/refs/TESObjectREFR_2ff030.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2ff140 TESObjectREFR_2ff140::GetMarkerUser
// CI hash: 0x2ff140 ?GetMarkerUser@TESObjectREFR_2ff140@@QEAA?AUObjectRefHandle_2ff140@@I_N@Z
// Adapted bodies: the compared body, from its twin 0x2ff030 (reconstruction/skyrim_shared/refs/TESObjectREFR_2ff030.cpp); GetByType of the included header has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/E/ExtraDataList.cpp:82 (MIT), as that twin says
#include "TESObjectREFR_2ff140.h"

// The actor at the given furniture marker: asked of the used markers record when the base is
// furniture, then, when that gives nobody and it is not to be skipped, of the type 0x7E record.
ObjectRefHandle_2ff140 TESObjectREFR_2ff140::GetMarkerUser(std::uint32_t a_markerIndex, bool a_skipRecord7e)
{
    BSReadLockGuard        guard(extraList._lock);
    ObjectRefHandle_2ff140 user;
    auto* usedMarkers = static_cast<ExtraUsedMarkers_2ff140*>(extraList.GetByType(ExtraDataType::kUsedMarkers));
    auto* record7e = static_cast<ExtraRecord7e_2ff140*>(extraList.GetByType(kRecord7eType));
    if (usedMarkers && data.objectReference->formType == kFurnitureFormType) {
        user = usedMarkers->GetMarkerUser(a_markerIndex);
    }
    if (record7e && user == g_nullRefHandle219e55c && !a_skipRecord7e) {
        user = record7e->Function1824d0(a_markerIndex);
    }
    return user;
}
