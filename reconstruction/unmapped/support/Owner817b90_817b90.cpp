// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x817b90 Owner817b90::LoadGame
// CI hash: 0x817b90 ?LoadGame@Owner817b90@@QEAAXPEAULoadBuffer817b90@@@Z
// Adapted bodies: none.
#include "Owner817b90_817b90.h"

// Reads the object back from a load buffer, in the order it was written.
void Owner817b90::LoadGame(LoadBuffer817b90* a_buffer)
{
    a_buffer->LoadHandle(&unk00);
    a_buffer->LoadValue(unk04);
    a_buffer->LoadValue(unk08);
    a_buffer->LoadValue(unkA4);
    a_buffer->LoadValue(unkA6);
    a_buffer->LoadHandle(&unkA0);
    unk10.LoadGame(a_buffer);
    unk28.LoadGame(a_buffer);
    unk40.LoadGame(a_buffer);
    unk58.LoadGame(a_buffer);
    unk70.LoadGame(a_buffer);
    unk8C.LoadGame(a_buffer);
    unk90.LoadGame(a_buffer);
    unk88.LoadGame(a_buffer);
    unk94.LoadGame(a_buffer);
    unk98.LoadGame(a_buffer);
    unk9C.LoadGame(a_buffer);
}
