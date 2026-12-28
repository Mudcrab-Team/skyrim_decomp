// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; shared bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x2c7d20 TESObjectCELL::Function2c7d20
#include "TESObjectCELL_2c7d20.h"

// Ensure this cell has a physics world and cell MOPP, and attach the third loaded node if present.
void TESObjectCELL::Function2c7d20()
{
    bhkWorld* world = ((cellFlags & kIsInterior) != 0) ? extraList.GetbhkWorld() : *gExteriorbhkWorld;
    if (((cellFlags & kIsInterior) != 0) && !world) {
        NiPoint3 origin{0.0f, 0.0f, 0.0f};
        GetReferenceCenter(origin);
        world = CreatePhysicsWorld(origin, this);
        extraList.SetbhkWorld(world);
    }
    if (!extraList.GetCellMopp()) {
        AutoMemContext memContext(0x39u);
        extraList.SetCellMopp(new CellMopp());
        bhkWorld* activeWorld = ((cellFlags & kIsInterior) != 0) ? extraList.GetbhkWorld() : *gExteriorbhkWorld;
        if (activeWorld && loadedData && loadedData->unk08) {
            NiAVObject* const node = loadedData->unk08->GetNode(2u);
            if (node) {
                activeWorld->Slot35(node, true, nullptr, 0u, false);
            }
        }
    }
}
