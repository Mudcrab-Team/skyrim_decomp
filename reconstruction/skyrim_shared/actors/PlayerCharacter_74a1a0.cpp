// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// view, target, camera, delta: GUESS(low)
// 0x74a1a0 PlayerCharacter::Function74a1a0
// Adapted bodies: none
#include "PlayerCharacter_74a1a0.h"

// Turns the player, or the camera of a seated player, a step further towards the speaker.
void PlayerCharacter::Function74a1a0()
{
    if (g_dialogueRotation20b7624.finished) {
        return;
    }

    const NiPoint2 view = { g_playerCamera31a5478->yaw, GetRotationX() };
    const NiPoint2 target = g_dialogueRotation20b7624.GetValue();
    if (!IsSittingOrSleeping()) {
        SetRotationZ(target.x);
        SetRotationX(target.y);
        return;
    }

    PlayerCamera* camera = g_playerCamera31a5478;
    if (camera->currentState == camera->cameraStates[CameraStates::kFirstPerson]) {
        camera->SetSittingRotation(target.x - GetHeading(false));
        SetRotationX(target.y);
    } else if (camera->IsThirdPersonOrLater()) {
        // Only the heading moves the free camera; its pitch stays with the player.
        NiPoint2 delta = target - view;
        delta.y = 0.0f;
        camera->ModFreeRotation(delta);
    }
}
