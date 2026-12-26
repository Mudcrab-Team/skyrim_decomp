// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0xefd000 (gamebryo/nimain/BSDynamicTriShape_efd000.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xefd000.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1570d50 BSDynamicLines::CreateClone
// CI hash: 0x1570d50 ?CreateClone@BSDynamicLines@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "BSDynamicLines_1570d50.h"

// Makes a copy of the lines that shares the renderer data and holds its own copy of the vertex data.
NiObject* BSDynamicLines::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kCloneContext);
    auto* const clone = new BSDynamicLines();
    BSGeometry::CopyMembers(clone, a_cloning);

    if (clone->rendererData) {
        g_geometryRenderer331d7c0->ReleaseRendererData(clone->rendererData);
    }
    if (rendererData) {
        g_geometryRenderer331d7c0->AddRefRendererData(rendererData);
    }
    clone->rendererData = rendererData;
    clone->lineCount = lineCount;
    clone->vertexCount = vertexCount;

    clone->CopyDynamicData(*this);
    return clone;
}
