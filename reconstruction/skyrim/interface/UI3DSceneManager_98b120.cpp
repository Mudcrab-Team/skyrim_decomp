// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98b120 UI3DSceneManager::Function98b120
// Adapted bodies: none
#include "UI3DSceneManager_98b120.h"

void UI3DSceneManager::Function98b120()
{
    if (sceneRoot) {
        static float weight = 1.0f;
        const NiPoint3 axis = { 0.0f, 0.0f, weight };
        sceneRoot->ApplyBlend(weight, axis);
        NiUpdateData data{};
        sceneRoot->UpdateFromParent(data);
    }
}
