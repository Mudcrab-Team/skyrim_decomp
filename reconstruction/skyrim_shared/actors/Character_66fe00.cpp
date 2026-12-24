// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x66fe00 Character::Function66fe00
// CI hash: 0x66fe00 ?Function66fe00@Character@@QEAAXXZ
// Adapted bodies: none.
#include "Character_66fe00.h"

// Puts the character's weapons away: sets the state, tells the weapons in both hands and the process,
// and brings the camera and the player's display up to date.
void Character::Function66fe00()
{
    state.SetWeaponState(WEAPON_STATE::kWantToSheathe);
    DrawWeaponMagicHands(false);

    TESObjectWEAP* const rightWeapon = GetRightWeapon();
    TESObjectWEAP* const leftWeapon = GetLeftWeapon();
    SlotB4(rightWeapon, 0, false);
    if (leftWeapon) {
        SlotB4(leftWeapon, 0, true);
    }
    state.StateSlot15(false);

    ActorProcess* const process = currentProcess;
    if (process) {
        ProcessValue728500 value;
        value.kind = 2;
        value.flag = true;
        process->Function728500(value);
        value.kind = 2;
        value.flag = false;
        process->Function728500(value);
    }

    if (g_playerCamera31a5478->IsTarget(this) || IsOnMount()) {
        g_playerCamera31a5478->UpdateThirdPerson(false);
    }
    if (this == g_player31df300 && g_player3230778->IsOnMount()) {
        SendHUDMessage::PopHUDMode(g_modeName191c180);
    }
}
