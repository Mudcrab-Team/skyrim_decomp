// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling symbol-file names through MemoryManager.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; the block lists are written from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_6_o2.cpp:9
// 0xf06770 ShutdownSceneObjectTypes
// CI hash: 0xf06770 ?ShutdownSceneObjectTypes@@YAXXZ
// Adapted bodies: ShutdownSceneObjectTypes (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "FreeFunction_f06770.h"

// Undoes the registration of the scene classes at startup: takes each class out of the stream's table, then shuts
// down the other parts and frees the two block lists. Does nothing when the classes are not registered.
void ShutdownSceneObjectTypes()
{
    if (!g_sceneTypesRegisteredf06770) {
        return;
    }
    g_sceneTypesRegisteredf06770 = false;

    UnregisterTypeee5690("BSPackedAdditionalGeometryData");
    UnregisterTypeee5690("NiAdditionalGeometryData");
    UnregisterTypeee5690("NiAlphaAccumulator");
    UnregisterTypeee5690("NiAlphaProperty");
    UnregisterTypeee5690("NiAmbientLight");
    UnregisterTypeee5690("NiAutoNormalParticles");
    UnregisterTypeee5690("NiAutoNormalParticlesData");
    UnregisterTypeee5690("NiBillboardNode");
    UnregisterTypeee5690("NiBinaryExtraData");
    UnregisterTypeee5690("NiBooleanExtraData");
    UnregisterTypeee5690("NiBSPNode");
    UnregisterTypeee5690("NiCamera");
    UnregisterTypeee5690("NiClusterAccumulator");
    UnregisterTypeee5690("NiCollisionSwitch");
    UnregisterTypeee5690("NiColorExtraData");
    UnregisterTypeee5690("NiDefaultAVObjectPalette");
    UnregisterTypeee5690("NiDirectionalLight");
    UnregisterTypeee5690("NiExtraData");
    UnregisterTypeee5690("NiFloatExtraData");
    UnregisterTypeee5690("NiFloatsExtraData");
    UnregisterTypeee5690("NiFogProperty");
    UnregisterTypeee5690("NiIntegerExtraData");
    UnregisterTypeee5690("NiIntegersExtraData");
    UnregisterTypeee5690("NiLines");
    UnregisterTypeee5690("NiLinesData");
    UnregisterTypeee5690("NiNode");
    UnregisterTypeee5690("NiPalette");
    UnregisterTypeee5690("NiParticleMeshes");
    UnregisterTypeee5690("NiParticleMeshesData");
    UnregisterTypeee5690("NiParticles");
    UnregisterTypeee5690("NiParticlesData");
    UnregisterTypeee5690("NiPersistentSrcTextureRendererData");
    UnregisterTypeee5690("NiPixelData");
    UnregisterTypeee5690("NiPointLight");
    UnregisterTypeee5690("NiRotatingParticles");
    UnregisterTypeee5690("NiRotatingParticlesData");
    UnregisterTypeee5690("NiShadeProperty");
    UnregisterTypeee5690("NiSkinData");
    UnregisterTypeee5690("NiSkinInstance");
    UnregisterTypeee5690("NiSkinPartition");
    UnregisterTypeee5690("NiScreenElements");
    UnregisterTypeee5690("NiScreenElementsData");
    UnregisterTypeee5690("NiSourceTexture");
    UnregisterTypeee5690("NiSpotLight");
    UnregisterTypeee5690("NiStringExtraData");
    UnregisterTypeee5690("NiStringsExtraData");
    UnregisterTypeee5690("NiSwitchNode");
    UnregisterTypeee5690("NiSwitchStringExtraData");
    UnregisterTypeee5690("NiTriShape");
    UnregisterTypeee5690("NiTriShapeData");
    UnregisterTypeee5690("NiTriShapeDynamicData");
    UnregisterTypeee5690("NiTriStrips");
    UnregisterTypeee5690("NiTriStripsData");
    UnregisterTypeee5690("NiTriStripsDynamicData");
    UnregisterTypeee5690("NiVectorExtraData");
    UnregisterTypeee5690("NiVertWeightsExtraData");
    UnregisterTypeee5690("BSLODTriShape");
    UnregisterTypeee5690("BSTriShape");
    UnregisterTypeee5690("NiScreenGeometry");
    UnregisterTypeee5690("NiScreenGeometryData");
    UnregisterTypeee5690("NiScreenPolygon");
    UnregisterTypeee5690("NiScreenSpaceCamera");

    ShutdownPartef2ba0();
    ShutdownPartf11e50();
    ShutdownPartf12c90();
    ShutdownPartf0efc0();
    ShutdownPartee5930();
    ShutdownPartf059b0();
    BlockListf06770<0>::FreeAll();
    BlockListf06770<1>::FreeAll();
    ShutdownPartf1a900();
}
