// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: reconstructed from the contributor-owned image with adapted sibling helpers declared in header.
// Adapted bodies: NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount (declared in header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x2485d0 LocalMapCullingProcess::RenderLocalMap
// CI hash: 0x2485d0 ?RenderLocalMap@LocalMapCullingProcess@@QEAAXXZ
#include "BSCullingProcess_2485d0.h"

// Culls and renders the local map scene into the offscreen map render target.
void LocalMapCullingProcess::RenderLocalMap()
{
    ShadowSceneNode* shadowScene = g_shadowSceneNode;
    const bool savedDisableLightUpdate = shadowScene->disableLightUpdate;
    shadowScene->disableLightUpdate = true;
    accumulator->shadowSceneNode = shadowScene;

    NiAVObject* worldRoot = shadowScene->childrenData[3];
    const bool savedWorldRootCulled = (worldRoot->flags & 1u) != 0u;
    worldRoot->flags &= ~1u;

    const bool savedFlag33d4c10 = g_flag33d4c10;
    const bool savedFlag20d663c = g_flag20d663c;
    g_flag33d4c10 = true;
    g_flag20d663c = false;
    g_flag20d663d = false;
    g_counter33d3c84 = 0;

    g_skyObject->SetSkyFlag(1u);
    g_renderer.SetClearColors(0.0f, 0.0f, 0.0f, 1.0f);

    const bool savedFlag20d6d78 = g_flag20d6d78;
    const bool enableFlag =
        g_tes->interiorCell == nullptr &&
        (g_tes->GetWorldSpace() == nullptr || !g_tes->GetWorldSpace()->HasWorldMapData());
    g_flag20d6d78 = enableFlag;

    {
        LocalMapCellVisitor visitor;
        visitor.owner = this;
        if (g_tes->GetWorldSpace() != nullptr) {
            TESWorldSpace* worldSpace = g_tes->GetWorldSpace();
            visitor.unkFlag = false;
            if ((worldSpace->worldFlags & 0x40u) == 0u) {
                visitor.unkFlag = true;
            }
        } else {
            visitor.unkFlag = true;
        }

        TES* tes = g_tes;
        if (tes->interiorCell != nullptr) {
            visitor.ProcessCell(tes->interiorCell);
        } else if (tes->gridCells->ForEachCell(&visitor, false) == 1 && tes->worldSpace != nullptr) {
            TESObjectCELL* skyCell = tes->worldSpace->GetSkyCell();
            if (skyCell != nullptr && skyCell->cellState == 7u) {
                visitor.ProcessCell(skyCell);
            }
        }
    }

    cullingJob.camera = camera.camera;

    LODRootHolder* lodHolder = g_lodRootOwner->GetLODRoot();
    if (lodHolder != nullptr && lodHolder->lodInner != nullptr) {
        cullingJob.lodRoot = &lodHolder->lodInner->lodTarget;
        cullingJob.DispatchCullAndAccumulate(1u, false);
    }

    cullingJob.sceneGraph = g_shadowSceneNode->GetAt(9u);
    cullingJob.DispatchCullAndAccumulate(0u, false);

    cullingJob.sceneGraph = g_shadowSceneNode->GetAt(8u);
    cullingJob.DispatchCullAndAccumulate(0u, false);

    g_renderTargetManager.SetDepthStencilRenderTarget(
        g_renderTargetManager.GetDepthStencilTarget_MAIN(), 0u, 0u, false);
    g_renderTargetManager.SetRenderTarget(0u, 17u, 0u, true);
    camera.camera->RenderCameraView(accumulator, false);

    if (g_renderSecondPass) {
        accumulator->RenderFirstPersonView_End(false);
        BSShaderManager::SetRenderMode(19u);
        cullingJob.sceneGraph = unk30358;
        cullingJob.DispatchCullAndAccumulate(0u, false);

        g_shadowState.SetAlphaBlendMode(8u);
        g_shadowState.SetDepthStencilDepthMode(0u);
        g_renderTargetManager.SetRenderTarget(0u, 17u, 3u, true);
        camera.camera->RenderCameraView(accumulator, false);
        g_shadowState.SetDepthStencilDepthMode(3u);
        g_shadowState.SetAlphaBlendMode(1u);
    }

    g_renderTargetManager.SetDepthStencilRenderTarget(-1, 3u, 0u, false);

    const float invHeight = 1.0f / static_cast<float>(g_renderTargetManager.renderHeight);
    const float invWidth = 1.0f / static_cast<float>(g_renderTargetManager.renderWidth);
    imageSpaceShaderParam.SetPixelConstant(0u, invWidth, invHeight, 0.0f, 0.0f);
    g_imageSpaceManager->TriggerEffect(0x62u, 17u, 16u, &imageSpaceShaderParam);

    if (savedWorldRootCulled) {
        worldRoot->flags |= 1u;
    } else {
        worldRoot->flags &= ~1u;
    }
    shadowScene->disableLightUpdate = savedDisableLightUpdate;
    g_flag33d4c10 = savedFlag33d4c10;
    g_flag20d663c = savedFlag20d663c;
    g_flag20d663d = savedFlag20d663c;
    g_counter33d3c84 = 0;
    g_flag20d6d78 = savedFlag20d6d78;

    accumulator->RenderFirstPersonView_End(false);
}
