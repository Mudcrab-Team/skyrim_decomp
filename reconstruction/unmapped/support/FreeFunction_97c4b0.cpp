// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, sibling sources and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x97c4b0 Function97c4b0
// Adapted bodies: NiControllerManager::GetSequenceByName and SequenceMap_97c4b0::Lookup in the header, after the lookup in the merged bsscript/ConsoleFunc_374a30.h
#include "FreeFunction_97c4b0.h"

#include <cmath>

namespace
{
    // The menu root that the sky hangs under.
    constexpr std::int32_t kSceneRoot_97c4b0 = 6;
}

// Puts a copy of the sky model into the menu scene, prepares its stars and sequences, starts the image space effect, and loads the two other models.
void Function97c4b0(SkyMenu_97c4b0* a_menu)
{
    a_menu->unk323 = true;
    a_menu->sky = static_cast<NiNode*>(a_menu->model->data->Clone());
    a_menu->sky->local.translate = g_skyPosition331c458;
    g_uiSceneManager3230a00->AttachChild(a_menu->sky, kSceneRoot_97c4b0);
    NiUpdateData updateData = { 0.0f, 0 };
    a_menu->sky->UpdateObjectUpwards(updateData);
    a_menu->Function97bd30();

    for (std::uint32_t i = 0; i < a_menu->starCount; ++i) {
        char name[16];
        BSsprintf_97c4b0(name, sizeof(name), g_starNameFormat_1980698, i);
        NiAVObject* const star = a_menu->sky->GetObjectByName(BSFixedString(name));
        if (star) {
            BSTriShape* const shape = star->AsTriShape();
            if (shape) {
                a_menu->stars[i].property = shape->shaderProperty;
                a_menu->stars[i].property->SetMaterial(a_menu->stars[i].property->material, true);
                a_menu->stars[i].property->Slot31(0.0f);
            }
        }
    }

    for (NiTimeController* controller = static_cast<NiTimeController*>(a_menu->sky->controllers); controller && !a_menu->manager; controller = controller->next) {
        a_menu->manager = controller->AsNiControllerManager();
    }
    if (a_menu->manager) {
        NiControllerSequence* first;
        a_menu->manager->GetSequenceByName(g_sequenceName32589f8, first);
        a_menu->firstSequence = first;
        if (a_menu->firstSequence) {
            a_menu->firstSequence->Activate(0, false, g_sequenceWeight1b5be28, 0.0f, nullptr, false);
        }
        NiControllerSequence* second;
        a_menu->manager->GetSequenceByName(g_sequenceName3258a00, second);
        a_menu->secondSequence = second;
        NiControllerSequence* third;
        a_menu->manager->GetSequenceByName(g_sequenceName3258a08, third);
        a_menu->thirdSequence = third;
    }

    a_menu->effect = PlayEffect_97c4b0(g_effectName3258a10);
    g_uiSceneManager3230a00->AddEffect(a_menu->effect);

    Demand_97c4b0(g_modelPath20bb928, a_menu->firstModel, ModelArgs_97c4b0());
    a_menu->firstModel->local.scale = std::fabs(g_modelScale20adb80);
    Demand_97c4b0(g_modelPath20bb930, a_menu->secondModel, ModelArgs_97c4b0());
    FinishTransition_97c4b0();
}
