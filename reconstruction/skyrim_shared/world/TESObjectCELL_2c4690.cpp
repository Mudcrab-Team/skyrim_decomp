// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the siblings cited below; the offsets and types from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2c4690 TESObjectCELL::GetScaleBasedOnLocation
// Adapted bodies: TESObjectCELL::GetScaleBasedOnLocation from momusdigital/f4_decomp@ac7151ed, CC0-1.0; TESObjectCELL::GetRegionList in the header from fo4-private@1b765c70, author-permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_c_o2.cpp:328
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:14796
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/World/TESObjectCELL.cpp:1693
#include "TESObjectCELL_2c4690.h"

#include <cfloat>

// The least scale of all regions counts. A region that overrides the others replaces what was found before, and after it only regions of a
// higher priority count.
float TESObjectCELL::GetScaleBasedOnLocation(TESRegionPoint* a_point, std::int32_t a_type, TESRegionObjectBase* a_object)
{
    BSSimpleList<TESRegion*>* regions = GetRegionList(true);
    if (IsInterior() || !regions) {
        return 0.0f;
    }

    std::int32_t priority = -1;
    float        scale = FLT_MAX;
    while (regions && regions->GetItem()) {
        if (regions->GetItem()->GetDeleted()) {
            regions = regions->GetNext();
            continue;
        }

        float                regionScale = 0.0f;
        TESRegionData* const data = regions->GetItem()->GetRegionDataList()->Find(a_type);
        if (!data || !data->IsLoaded()) {
            regions = regions->GetNext();
            continue;
        }
        if (data->GetOverride()) {
            if (data->GetPriority() <= priority) {
                regions = regions->GetNext();
                continue;
            }
        } else if (priority >= 0) {
            regions = regions->GetNext();
            continue;
        }

        BSSimpleList<TESRegionPointList*>* outlines = regions->GetItem()->GetRegionPointLists();
        while (outlines && outlines->GetItem()) {
            if (regionScale > 0.0f) {
                break;
            }
            float outlineScale =
                outlines->GetItem()->GetScaleBasedOnLocation(a_point, static_cast<float>(outlines->GetItem()->GetDistanceInsideAtMax()));
            if (outlineScale > 1.0f) {
                outlineScale = 1.0f;
            }
            outlines = outlines->GetNext();
            regionScale = Max(regionScale, outlineScale);
        }
        if (!(regionScale > 0.0f)) {
            regions = regions->GetNext();
            continue;
        }

        if (data->GetOverride()) {
            scale = FLT_MAX;
            priority = data->GetPriority();
        }
        if (data->GetType() == TESRegionData::kObjects && a_object && a_object->GetObjectA() && a_object->GetID() == TESRegionObjectBase::kObject) {
            TESRegionDataObjects* const objects = g_dataHandler219ded8->GetRegionDataManager()->AsRegionDataObjects(data);
            if (!objects->GetObjectList()->IsInListTOL(a_object, true, false)) {
                regions = regions->GetNext();
                continue;
            }
        } else if (data->GetType() == TESRegionData::kGrass && a_object && a_object->GetObjectA() && a_object->GetID() == TESRegionObjectBase::kGrassObject) {
            TESRegionDataGrass* const grass = g_dataHandler219ded8->GetRegionDataManager()->AsRegionDataGrass(data);
            if (!grass->GetObjectList()->Find(a_object->GetObjectA()->GetFormID(), a_object->GetParentTexture() ? a_object->GetParentTexture()->GetFormID() : -1)) {
                regions = regions->GetNext();
                continue;
            }
        }

        while (outlines && outlines->GetItem()) {
            float outlineScale =
                outlines->GetItem()->GetScaleBasedOnLocation(a_point, static_cast<float>(outlines->GetItem()->GetDistanceInsideAtMax()));
            if (outlineScale > 1.0f) {
                outlineScale = 1.0f;
            }
            outlines = outlines->GetNext();
            regionScale = Max(regionScale, outlineScale);
        }
        scale = Min(scale, regionScale);
        regions = regions->GetNext();
    }

    if (scale < 0.0f) {
        scale = 0.0f;
    }
    if (scale > 1.0f) {
        scale = 0.0f;
    }
    return scale;
}
