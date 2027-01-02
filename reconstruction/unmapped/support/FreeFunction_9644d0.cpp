// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through included headers; community declarations through included headers and merged MistMenu views).
// Code origin: original reconstruction written from the pinned image listing; MistMenu layout and helpers follow merged skyrim/interface/MistMenu_964c80.h and MistMenu_965490.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x9644d0 MistMenu_9644d0::MistMenu_9644d0
// Adapted bodies: none.
#include "FreeFunction_9644d0.h"

#include <cfloat>

namespace
{
    constexpr std::size_t   kLoadScreenImageSpace_9644d0 = 269;
    constexpr std::uint8_t  kDefaultDepthPriority_9644d0 = 8;
    constexpr std::uint32_t kDefaultMenuFlags_9644d0 = 0x4880;
    constexpr float         kInvByteMax_9644d0 = 1.0f / 255.0f;

    // Unpacks a 24-bit RGB integer into normalized float color channels.
    inline void SetFromRGB_9644d0(NiColor_9644d0& a_out, std::uint32_t a_rgb)
    {
        a_out.red = static_cast<float>(a_rgb & 0xFFu) * kInvByteMax_9644d0;
        a_out.green = static_cast<float>((a_rgb >> 8) & 0xFFu) * kInvByteMax_9644d0;
        a_out.blue = static_cast<float>((a_rgb >> 16) & 0xFFu) * kInvByteMax_9644d0;
    }
}

// Constructs the mist loading screen menu, sets up its scene and models, and unpacks ambient light colors.
MistMenu_9644d0::MistMenu_9644d0() :
    closeTime(FLT_MIN),
    fadeTime(0.0f),
    logoShaderProperty(nullptr),
    loadScreenModel(nullptr),
    originalImageSpace(nullptr),
    angleZ(0.0f),
    unk108(-180.0f),
    unk10C(180.0f),
    cameraRotate(g_identityMatrix20ced98),
    showMist(false),
    showLoadScreen(false),
    isFadingIn(true),
    unk137(0),
    followsCameraPath(true),
    restartsCameraPath(false),
    unk13A(0)
{
    TESForm* const defaultImageSpace = BGSDefaultObjectManager::GetSingleton()->GetObject(kLoadScreenImageSpace_9644d0);
    if (defaultImageSpace) {
        originalImageSpace = g_imageSpaceManager33d40a0->unkB0;
        g_imageSpaceManager33d40a0->SetImageSpaceData(&static_cast<ImageSpace_9644d0*>(defaultImageSpace)->baseData);
    }

    g_uiSceneManager3230a00->SetSceneMode(4);

    if (!mistModelDBHandle.entry || !mistModelDBHandle.entry->IsReady()) {
        RequestModel(g_mistMeshPath197ded8, mistModelDBHandle, ModelLoadArgs_9644d0(), 1);
    }

    if (!loadScreenDBHandle.entry || !loadScreenDBHandle.entry->IsReady()) {
        if (g_tes32303b8) {
            RequestModel(g_string3258450.value, loadScreenDBHandle, ModelLoadArgs_9644d0(), 1);
        } else {
            RequestModel2(g_string3258450.value, loadScreenDBHandle, ModelLoadArgs_9644d0());
        }
    }

    depthPriority = kDefaultDepthPriority_9644d0;
    menuFlags = kDefaultMenuFlags_9644d0;
    g_uiSceneManager3230a00->SetupScene();
    g_menuControls31dfd78->RegisterHandler(this);

    SetFromRGB_9644d0(ambientColors[0], g_ambientColorSetting0_20bb680.data.u);
    SetFromRGB_9644d0(ambientColors[1], g_ambientColorSetting1_20bb698.data.u);
    SetFromRGB_9644d0(ambientColors[2], g_ambientColorSetting2_20bb6b0.data.u);
    SetFromRGB_9644d0(ambientColors[3], g_ambientColorSetting3_20bb6c8.data.u);
    SetFromRGB_9644d0(ambientColors[4], g_ambientColorSetting4_20bb6e0.data.u);
    SetFromRGB_9644d0(ambientColors[5], g_ambientColorSetting5_20bb6f8.data.u);

    g_mistMenu3258430 = this;
    if (g_string3258450.value != g_string3258448.value) {
        g_flag3258428 = true;
    }
}
