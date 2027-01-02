// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through included headers; community declarations through included headers; sibling decompilation through AutoMemContext.h and NiPointer.h).
// Code origin: original reconstruction written from the pinned image listing; camera FOV setup follows merged unmapped/support/UI3DSceneManager_98b1d0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9894d0 UI3DSceneManager_9894d0::Init
// Adapted bodies: UI3DSceneManager_9894d0::SetCameraFOV follows UI3DSceneManager::SetCameraFOV in unmapped/support/UI3DSceneManager_98b1d0.cpp (this project, CC0-1.0).
#include "FreeFunction_9894d0.h"

namespace
{
    constexpr std::uint32_t kSceneMemContext_9894d0 = 0x46;
    constexpr float         kFovScale_9894d0 = 0.00261799386f;
    constexpr float         kHalfAspectScale_9894d0 = 0.75f;
}

// Recomputes and applies the UI 3D camera perspective view frustum from the given FOV.
void UI3DSceneManager_9894d0::SetCameraFOV(float a_fov)
{
    if (camera.get() != nullptr) {
        NiFrustum_9894d0 frustum(false);
        frustum.fFar = g_farClip20bbe30;
        frustum.fNear = g_nearClip20bbe18;

        NiCamera_9894d0* const cam = camera.get();
        cam->maxFarNearRatio = frustum.fFar / frustum.fNear;

        const float aspect = static_cast<float>(g_screenHeight33363c8) / static_cast<float>(g_screenWidth33363c4);
        const float tanHalf = std::tanf(a_fov * kFovScale_9894d0);
        const float halfW = tanHalf * kHalfAspectScale_9894d0;
        frustum.fLeft = -halfW;
        frustum.fRight = halfW;

        const float halfH = tanHalf * aspect * kHalfAspectScale_9894d0;
        frustum.fBottom = -halfH;
        frustum.fTop = halfH;
        frustum.bOrtho = false;

        cam->SetViewFrustum(frustum);
    }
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
