// Near miss: 70.37% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x778bb0 PlayerCharacter::Function778bb0
// Adapted bodies: none
#include "include/778bb0/PlayerCharacter_778bb0.h"

void PlayerCharacter::Function778bb0()
{
    InventoryEntryData* ammo = currentProcess->Function7206a0();
    const char* name;
    std::uint32_t count;
    if (ammo) {
        const std::uint32_t held = Function68ab20(ammo->object);
        ammo->Function22a560(held);
        name = ammo->Function229670();
        count = ammo->Function228e80();
    } else {
        name = nullptr;
        count = 0;
    }
    Function935800(name, count, false);
    Function6c82d0(Slot7E(false));
    Function6c82d0(Slot7E(true));
}
