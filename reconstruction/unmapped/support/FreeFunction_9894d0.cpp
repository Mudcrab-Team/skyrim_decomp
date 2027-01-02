// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through included headers; community declarations through included headers; sibling decompilation through AutoMemContext.h and NiPointer.h).
// Code origin: original reconstruction written from the pinned image listing; camera FOV setup follows merged unmapped/support/UI3DSceneManager_98b1d0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9894d0 UI3DSceneManager_9894d0::Init
// Adapted bodies: none in this file; FreeFunction_9894d0.h names its adapted helper.
#include "FreeFunction_9894d0.h"

namespace
{
    constexpr std::uint32_t kSceneMemContext_9894d0 = 0x46;
}

// Initializes the UI 3D scene manager's camera, culling process, shader accumulators, and scene root nodes.
void UI3DSceneManager_9894d0::Init()
{
    AutoMemContext context(kSceneMemContext_9894d0);

    camera = new NiCamera_9894d0();
    camera->port = NiRect_9894d0(0.0f, 1.0f, 1.0f, 0.0f);
    SetCameraFOV(g_defaultFOV20d6b88);
    camera->LookAtWorldPoint(NiPoint3_9894d0(0.0f, -1.0f, 0.0f), NiPoint3_9894d0(0.0f, 0.0f, 1.0f));

    NiCamera_9894d0* const cam = camera.get();
    cam->minNearPlaneDist = 1.0f;
    NiUpdateData_9894d0 updateData;
    cam->UpdateObjectUpwards(updateData);
    camera->unk184 = 0;

    cullingProcess = new BSCullingProcess_9894d0(nullptr);
    accumulator10 = new BSShaderAccumulator_9894d0(0x63);
    accumulator18 = new BSShaderAccumulator_9894d0(0x63);
    cullingProcess->camera = camera.get();

    ShadowSceneNode_9894d0* const scene = new ShadowSceneNode_9894d0(8, 8, 4, 0, 0, 0);
    shadowSceneNode = scene;
    scene->unk218 = true;
    SetShadowSceneNode_9894d0(1, scene);

    accumulator10->activeShadowSceneNode = shadowSceneNode;
    accumulator18->activeShadowSceneNode = shadowSceneNode;
    accumulator18->unk12C = false;
    accumulator18->unk12D = false;
    accumulator18->renderMode = 0xC;

    for (std::size_t i = 0; i < 8; ++i) {
        NiNode_9894d0* const node = new NiNode_9894d0(0);
        shadowSceneNode->AttachChild(node, true);
        roots[i] = node;
    }

    accumulator10->unk178 = false;
    accumulator10->unk160 = 0xFFFF;
}
