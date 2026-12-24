// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd79300 StreamReaderd79300::ReadColor
// CI hash: 0xd79300 ?ReadColor@StreamReaderd79300@@QEAAXPEAUColord79300@@@Z
// Adapted bodies: none.
#include "StreamReaderd79300.h"

// The opacity of its own comes last in the file.
void StreamReaderd79300::ReadColor(Colord79300* a_color)
{
    ReadOpaqueColor(a_color);
    a_color->alpha = ReadByte();
}
