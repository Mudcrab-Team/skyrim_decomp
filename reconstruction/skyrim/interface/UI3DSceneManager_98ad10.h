// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; through bscore/BSTArray_3aa130.h, sibling game-code names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// UI3DSceneManager_98ad10, UI3DSceneManager_98ad10::ActivateScene, UI3DSceneManager_98ad10::PrepareScene_98be80, unk00, scenes, activeScene, activeHistory, a_index, scene: STANDIN GUESS(low); a partial view of the manager
// Scene_98ad10, Scene_98ad10::unk00, Scene_98ad10::offset, SceneOffset_98ad10, SceneOffset_98ad10::x, SceneOffset_98ad10::y, SceneOffset_98ad10::z, g_unk_331c458: STANDIN GUESS(low)
// BSTArray, BSTArray::Add, BSTArrayHeapAllocator: from bscore/BSTArray_3aa130.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"

struct SceneOffset_98ad10
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern SceneOffset_98ad10 g_unk_331c458;

struct Scene_98ad10
{
    std::uint8_t       unk00[0x6C];  // 00
    SceneOffset_98ad10 offset;       // 6C
};
static_assert(offsetof(Scene_98ad10, offset) == 0x6C, "Scene_98ad10::offset offset");

struct UI3DSceneManager_98ad10
{
    void ActivateScene(std::int32_t a_index);        // compared: 0x98ad10
    void PrepareScene_98be80(std::int32_t a_index);  // compared callee: 0x98be80

    std::uint8_t                                     unk00[0x38];    // 00
    Scene_98ad10*                                    scenes[11];     // 38
    std::int32_t                                     activeScene;    // 90
    BSTArray<std::int32_t, BSTArrayHeapAllocator>    activeHistory;  // 98
};
static_assert(offsetof(UI3DSceneManager_98ad10, activeScene) == 0x90, "UI3DSceneManager_98ad10::activeScene offset");
static_assert(offsetof(UI3DSceneManager_98ad10, activeHistory) == 0x98, "UI3DSceneManager_98ad10::activeHistory offset");
