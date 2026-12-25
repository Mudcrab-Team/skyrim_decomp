// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x1570b30 (gamebryo/nimain/BSLines_1570b30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xef1ba0 Owneref1ba0::Functionef1ba0
#include "Owneref1ba0.h"

// The copy shares this object's renderer buffer: drop the copy's own reference and take one on ours.
void Owneref1ba0::Functionef1ba0(Owneref1ba0* copy, NiCloningProcess& cloning)
{
    BSGeometry::CopyMembers(copy, cloning);
    if (copy->rendererData) {
        g_geometryRenderer331d7c0->ReleaseGeometry(copy->rendererData);
    }
    if (rendererData) {
        g_geometryRenderer331d7c0->AddRefGeometry(rendererData);
    }
    copy->rendererData = rendererData;
    copy->lineCount = lineCount;
    copy->vertexCount = vertexCount;
}
