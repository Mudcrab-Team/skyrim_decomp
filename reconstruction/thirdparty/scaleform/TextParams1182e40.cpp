// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1182e40 TextParams1182e40::SetDefaults
// CI hash: 0x1182e40 ?SetDefaults@TextParams1182e40@@QEAAXXZ
// Adapted bodies: none
#include "TextParams1182e40.h"

// Sets the default values.
// NOTE: original quirk: a default text format is made as well, and thrown away without being read.
void TextParams1182e40::SetDefaults()
{
    TextFormat1182e40 format;
    unk04 = 0;
    unk08 = 0;
    unk0C = 100.0f;
    unk14 = 0x80;
    color = 0xFF000000;
    unk18 = 45.0f;
    unk1C = 4.0f;
}
