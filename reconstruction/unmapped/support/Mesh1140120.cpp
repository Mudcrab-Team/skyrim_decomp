// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1140120 Mesh1140120::Clear1140120
// CI hash: 0x1140120 ?Clear1140120@Mesh1140120@@QEAAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Mesh1140120.h"

// Clears the lists and the other members.
void Mesh1140120::Clear1140120()
{
    ClearCache1140120();
    triangles.Clear1140120();
    vertices.Clear1140120();
    unk108 = false;
    unk109 = false;
}
