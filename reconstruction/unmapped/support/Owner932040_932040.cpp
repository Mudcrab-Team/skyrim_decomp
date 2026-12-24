// Source exposure: mixed (the pinned image listing; CrashLogger PDB names in ShaderReferenceEffect_5dfb20.cpp, whose body is followed).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x932040 Owner932040::SaveGame
// CI hash: 0x932040 ?SaveGame@Owner932040@@QEAAXPEAUSaveBuffer932040@@@Z
// Adapted bodies: SaveGame follows ShaderReferenceEffect::SaveGame (unmapped/support/ShaderReferenceEffect_5dfb20.cpp), with other fields.
#include "Owner932040_932040.h"

// Writes two objects and four values to the save buffer.
void Owner932040::SaveGame(SaveBuffer932040* a_buffer)
{
    a_buffer->SaveObject(unk00, 0u);
    a_buffer->SaveObject(unk08, 0u);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk14);
    a_buffer->SaveValue(unk18);
    a_buffer->SaveValue(unk1C);
}
