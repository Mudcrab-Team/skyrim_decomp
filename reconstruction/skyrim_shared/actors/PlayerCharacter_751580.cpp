// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// handle, isTravelCommand, reference, activated, wasLeaving, mount: GUESS(low)
// 0x751580 PlayerCharacter::ActivatePickRef
// Adapted bodies: none; the sibling named in PlayerCharacter_749750.h was read for the names
#include "PlayerCharacter_751580.h"

// Activates what the player looks at; when that is nothing, the place an ally is sent to, or the mount.
void PlayerCharacter::ActivatePickRef()
{
    ObjectRefHandle handle = g_crosshairPickData31e0b70->target;
    bool            isTravelCommand = false;
    if (handle.handle == g_nullHandle219e55c) {
        if (GetFavorActor()) {
            handle = FindTravelCommandLocation();
            isTravelCommand = true;
        } else {
            handle = GetInteractionHandle();
        }
    }

    const ObjectRefPtr reference(handle);
    if (reference && isTravelCommand) {
        reference->SetOwner(g_player3230778->GetActorBase());
    }

    bool       activated = false;
    const bool wasLeaving = aiControlledFromPos;
    if (reference && reference->extraList.GetOpenCloseActivateRef().handle == 0) {
        activated = Function76a7a0(handle) || reference->ActivateRef(this, 0, nullptr, reference->extraList.GetCount(), false);
    }

    if (aiControlledToPos || aiControlledFromPos || aiControlledPackage) {
        Function760600();
        // guess: a second try at the flying mount calls its landing off.
        NiPointer<Actor> mount;
        if (GetMount(mount) && mount.get() == reference.get() && wasLeaving && !(g_landingRequestTimer3244a88 > 0.0f)) {
            g_landingRequestTimer3244a88 = g_landingRequestTime20b75a8.data.f;
            ShowNotification991a30(g_cancelLandingMessage20af558.data.s, nullptr, true);
            Function75db50(g_player3230778, 0x15);
            Function762c30();
        }
    }

    if (!reference || !activated) {
        Function5e9ae0()->PlayMenuSound();
    }
}
