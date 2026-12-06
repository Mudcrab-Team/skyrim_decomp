// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations. Stamped as a twin of matched 0x7d97f0 (gamebryo/nianimation/AnimationStreamSaveGame_7d97f0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x7d97c0 Owner7d97c0::Function7d97c0
// CI hash: 0x7d97c0 ?Function7d97c0@Owner7d97c0@@QEAA_NPEBX@Z
#include "Owner7d97c0.h"

// Passes a_data to the save buffer with fixed size and tag arguments and reports success.
bool Owner7d97c0::Function7d97c0(const void* a_data)
{
    buffer->SaveDataEndian(a_data, 0x10, 4, 0);
    return true;
}
