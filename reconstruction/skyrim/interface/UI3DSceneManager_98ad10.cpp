// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; through bscore/BSTArray_3aa130.h, sibling game-code names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// 0x98ad10 UI3DSceneManager_98ad10::ActivateScene
// Adapted bodies: none.
#include "UI3DSceneManager_98ad10.h"

// Prepares the scene, resets its offset, records it in the history and makes it the active one.
void UI3DSceneManager_98ad10::ActivateScene(std::int32_t a_index)
{
    PrepareScene_98be80(a_index);
    Scene_98ad10* scene = scenes[a_index];
    scene->offset.x = g_unk_331c458.x;
    scene->offset.y = g_unk_331c458.y;
    scene->offset.z = g_unk_331c458.z;
    activeHistory.Add(a_index);
    activeScene = a_index;
}
