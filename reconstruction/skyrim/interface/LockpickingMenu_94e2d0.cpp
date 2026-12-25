// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names, member names as labelled.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x94e2d0 LockpickingMenu_94e2d0::Close
// Adapted bodies: none.
#include "LockpickingMenu_94e2d0.h"

// Runs the teardown once and marks the menu closed. guess: it resets two values, shows a message, stops the tension
// sound, takes both models out of the scene, unregisters the input handler, lifts the blur and drops the models.
void LockpickingMenu_94e2d0::Close()
{
    if (!closed) {
        SetValue_cee410(g_unk_20baf5c, 0.0f);
        SetValue_cee410(g_unk_20baf58, 0.0f);
        ShowMessage_9350a0(g_str_196f478);
        pickTensionSound.Stop_cc9dd0();
        if (pickModel.entry) {
            g_sceneManager_3230a00->RemoveModel_98abb0(pickModel.entry->node);
        }
        if (lockpickShiv.entry) {
            g_sceneManager_3230a00->RemoveModel_98abb0(lockpickShiv.entry->node);
        }
        g_menuControls_31dfd78->UnregisterHandler_95f580(&handler);
        g_sceneManager_3230a00->SetMode_98adc0(kSceneModeNone);
        g_blurManager_3230018->DecrementBlurCount_98caa0();
        g_unk_20baf50 = 6;
        pickModel.Reset();
        lockpickShiv.Reset();
    }
    closed = true;
}
