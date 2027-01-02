// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; community declarations; merged neighbour units).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:444
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:558
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6af270 PlayerCharacter::SetupTweenerForNextIdleTargetLocAndOrient
// Adapted bodies: Actor::SetupTweenerForNextIdleTargetLocAndOrient, both forms, from the cited file (CC0-1.0).
#include "PlayerCharacter_6af270.h"

// Lets the movement carry the actor to the place where the next idle animation is to end.
bool PlayerCharacter::SetupTweenerForNextIdleTargetLocAndOrient(const TESIdleForm& idle, bool a_firstPerson, const NiPoint3& location, const NiPoint3& orientation)
{
    const BSTSmartPointer<MovementControllerNPC>& controller = movementController;
    IMovementSetTweener* const tweener = controller ? static_cast<IMovementSetTweener*>(controller->QueryInterface(&g_movementInterfaceKey3350a38)) : nullptr;
    if (!tweener) {
        return false;
    }

    BSScrapArray<AnimationSystemUtils::UtilsClipData> clips;
    IdleResultMovementData movement;
    if (Function3b98d0(idle, clips, this == g_actor31df300 && a_firstPerson ? 1 : 0) &&
        MovementTweenerAnimationUtils::GetAnimationMovementData(*this, idle.animEventName, clips, movement)) {
        MovementCorrection correction;
        correction.Function1218c40(location, orientation, movement.tweenStart, movement.tweenEnd, movement.duration);
        return tweener->SetTweenerData(correction);
    }
    return false;
}
