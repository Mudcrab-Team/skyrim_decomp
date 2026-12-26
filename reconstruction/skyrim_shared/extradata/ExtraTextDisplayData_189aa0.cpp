// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x189aa0 ExtraTextDisplayData_189aa0::SaveGame
// CI hash: 0x189aa0 ?SaveGame@ExtraTextDisplayData_189aa0@@QEAAXPEAVBGSSaveGameBuffer_189aa0@@@Z
// Adapted bodies: none.
#include "ExtraTextDisplayData_189aa0.h"

// Writes the message, the quest and the instance, and for a custom name also its text.
void ExtraTextDisplayData_189aa0::SaveGame(BGSSaveGameBuffer_189aa0* a_buffer)
{
    a_buffer->SaveData3(displayNameText, 0);
    a_buffer->SaveData3(ownerQuest, 0);
    a_buffer->SaveValue(ownerInstance);
    if (!displayNameText && !ownerQuest && ownerInstance == kCustomName) {
        Function189df0();
        a_buffer->SaveString(displayName.data, 0);
    }
}
