// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73a7f0 TESObjectREFR::Function73a7f0
// Adapted bodies: none
#include "TESObjectREFR_73a7f0.h"

namespace
{
    // Sums the clothing armor of each worn item.
    class ClothingArmorVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        ClothingArmorVisitor() :
            total(),
            scale(fClothingArmorScale.data.f),
            base(fClothingArmorBase.data.f)
        {}

        InventoryChanges::VisitResult Visit(InventoryEntryData* a_entryData) override;

        float total;  // 08
        float scale;  // 0C
        float base;   // 10
    };
}

// The clothing armor of the worn items, capped at 100.
float TESObjectREFR::Function73a7f0()
{
    float result = 0.0f;
    InventoryChanges* changes = GetInventoryChanges();
    if (changes) {
        ClothingArmorVisitor visitor;
        changes->VisitWornItems(visitor);
        result = visitor.total < 100.0f ? visitor.total : 100.0f;
    }
    return result;
}
