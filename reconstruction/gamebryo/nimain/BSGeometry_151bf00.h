// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142820e60.cpp:305 (similar body: NiAlphaProperty::GetAlphaTesting, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// NiAlphaProperty, GetAlphaTesting, alphaFlags, alphaThreshold, BSGeometry, vertexDesc, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alphaProperty, shaderProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// unk110, unk130: GUESS(low)
// NiAlphaProperty::GetAlphaTesting: resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiAlphaProperty.cpp:11 (MIT); found by the origin check after drafting, not opened, nothing adapted
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

class BSShaderProperty;

class NiAlphaProperty : public NiObjectNET
{
public:
    bool GetAlphaTesting() const { return ((alphaFlags >> 9) & 1) != 0; }

    std::uint16_t alphaFlags;      // 30
    std::uint8_t  alphaThreshold;  // 32
};
static_assert(sizeof(NiAlphaProperty) == 0x38, "NiAlphaProperty size");

// The geometry base of the scene graph.
class BSGeometry : public NiAVObject
{
public:
    std::uint8_t     unk110[0x10];   // 110
    NiAlphaProperty* alphaProperty;  // 120
    NiPointer<BSShaderProperty> shaderProperty;  // 128
    std::uint8_t     unk130[0x18];   // 130
    std::uint64_t    vertexDesc;     // 148
    std::uint8_t     type;           // 150
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
