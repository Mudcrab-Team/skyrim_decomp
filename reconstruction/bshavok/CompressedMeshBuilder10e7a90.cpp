// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x10e7a90 CompressedMeshBuilder10e7a90::FinishLastPart
// CI hash: 0x10e7a90 ?FinishLastPart@CompressedMeshBuilder10e7a90@@QEAAXPEBUCompressedMesh10e7a90@@@Z
// Adapted bodies: none
#include "CompressedMeshBuilder10e7a90.h"

// Sets the item counts of the last part from what was added to the shared arrays since it was started.
void CompressedMeshBuilder10e7a90::FinishLastPart(const CompressedMesh10e7a90* a_mesh)
{
    MeshPart10e7a90& part = parts._data[parts._size - 1];
    part.countB0 = a_mesh->arrayB0._size - part.firstB0;
    part.countA0 = a_mesh->arrayA0._size - part.firstA0;
    part.countC0 = a_mesh->arrayC0._size - part.firstC0;
    if (hasExtraItems) {
        part.count1C = extraItemCount - part.first1C;
    }
}
