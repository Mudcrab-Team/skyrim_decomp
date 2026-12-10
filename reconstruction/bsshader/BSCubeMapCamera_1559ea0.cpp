// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the pinned image listing with adapted sibling helpers declared in header.
// Adapted bodies: NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::DecRefCount, BSShaderAccumulator::DecRefCount (sibling similarity cited in header, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCubeMapCamera, NiCamera, NiAVObject, BSShaderAccumulator, scenes, accumulator, silhouetteColor, viewFrustum, activeShadowSceneNode, renderMode, eyePosition, RenderFaces, SetFace: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateViewPort: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::DecRefCount, BSShaderAccumulator::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::DecRefCount, BSShaderAccumulator::DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// StartAccumulating, SetCubeMapRenderTarget, SetDepthStencilRenderTarget, UpdateRenderTargetsAndStates, CullDescriptor, RenderCameraView, g_renderTargetManager, g_renderer, g_shadowSceneNode, g_stateDirtyFlags, g_depthStencilMode, g_depthStencilModeCurrent, g_cullMode, worldTranslate: GUESS(low)
// 0x1559ea0 BSCubeMapCamera::RenderFaces
// CI hash: 0x1559ea0 ?RenderFaces@BSCubeMapCamera@@QEAAXI_N00@Z
#include "BSCubeMapCamera_1559ea0.h"

// Renders each enabled cubemap face from the registered scenes and optionally clears the scene list.
void BSCubeMapCamera::RenderFaces(
    std::uint32_t faceMask,
    bool useSilhouette,
    bool clearScenes,
    bool altMode)
{
    std::uint32_t faceBit = 1;
    for (std::uint32_t face = 0; face < 6; ++face, faceBit <<= 1) {
        if ((faceMask & faceBit) == 0) {
            continue;
        }

        g_renderTargetManager.SetCubeMapRenderTarget(0, 0, face, false);
        g_renderer.UpdateViewPort(0, 0, true);
        g_renderTargetManager.SetDepthStencilRenderTarget(6, 0, 0, false);
        g_renderer.UpdateRenderTargetsAndStates(0);

        if (g_depthStencilMode != 3) {
            g_depthStencilMode = 3;
            if (g_depthStencilModeCurrent != 3) {
                g_stateDirtyFlags |= 4;
            } else {
                g_stateDirtyFlags &= ~4u;
            }
        }

        SetFace(face);

        if (scenes.size != 0) {
            BSShaderAccumulator* acc = accumulator.ptr;
            acc->methods->StartAccumulating(acc, this);
            accumulator.ptr->unkB8 = true;
            accumulator.ptr->unk178 = false;
            accumulator.ptr->activeShadowSceneNode = g_shadowSceneNode;

            if (useSilhouette) {
                accumulator.ptr->renderMode = 0x1B;
                accumulator.ptr->silhouetteColor = silhouetteColor;
            } else if (altMode) {
                accumulator.ptr->renderMode = 0x19;
            } else {
                accumulator.ptr->renderMode = 0;
            }

            BSShaderAccumulator* accPos = accumulator.ptr;
            accPos->eyePosition.x = worldTranslate.x;
            accPos->eyePosition.y = worldTranslate.y;
            accPos->eyePosition.z = worldTranslate.z;

            CullDescriptor desc;
            desc.camera = this;
            desc.frustum = &viewFrustum;
            desc.unk18 = nullptr;
            desc.accumulator = accumulator.ptr;
            desc.unk50 = 3;
            desc.unk60 = true;
            desc.unk28 = nullptr;

            for (std::uint32_t i = 0; i < scenes.size; ++i) {
                desc.scene = scenes[i];
                desc.DispatchCullAndAccumulate(false, false);
            }

            if (g_cullMode != 2) {
                g_cullMode = 2;
                g_stateDirtyFlags |= 0x20;
            }

            RenderCameraView(accumulator.ptr, 8);

            if (g_cullMode != 1) {
                g_cullMode = 1;
                g_stateDirtyFlags |= 0x20;
            }
        }

        g_renderTargetManager.SetCubeMapRenderTarget(-1, 3, 0, false);
    }

    if (clearScenes) {
        scenes.Clear();
    }
}
