// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7e8b70 Explosion::Release3DRelatedData
// CI hash: 0x7e8b70 ?Release3DRelatedData@Explosion@@UEAAXXZ
// Adapted bodies: none
#include "Explosion_7e8b70.h"

// Takes the explosion out of the scene: its add-on nodes, light, sounds, cell and collision, and last its phantom.
void Explosion::Release3DRelatedData()
{
    TESObjectREFR::Release3DRelatedData();
    NiAVObject* const object = Get3D2();
    if (object) {
        const AutoMemContext context(kContext60);
        NiNode* const        node = object->AsNode();
        if (node && NiNode::HasAddonMarkerFlag(node)) {
            NiNode::UpdateAddonNodeVisibility(node);
        }
        if (light) {
            g_shadowSceneNode20d68b0->RemoveLight(light.get());
            light.Reset();
        }
        sound01.Stop();
        sound02.Stop();
        TESObjectCELL* const cell = parentCell;
        if (cell) {
            BSPortalGraph* const portalGraph = cell->Function2caec0();
            if (portalGraph) {
                portalGraph->StageAlwaysRenderChildRemove(object);
            }
            if (cell->GetbhkWorld()) {
                bhkWorld::MarkCollisionObjectsSyncOnUpdateRecursive(object, true, false);
            }
        }
        {
            const AutoMemContext phantomContext(kContext34);
            if (phantom) {
                phantom->Slot2A();
            }
            phantom.Reset();
        }
    }
}
