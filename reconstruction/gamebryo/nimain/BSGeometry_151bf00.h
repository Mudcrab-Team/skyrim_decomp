// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiNode_ee1330.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAlphaProperty, GetAlphaTesting, alphaFlags, alphaThreshold, BSGeometry, vertexDesc, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// alphaProperty: CRASHLOGGER_PDB(59818@2026.10.24)
// unk110, unk128: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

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
    std::uint8_t     unk128[0x20];   // 128
    std::uint64_t    vertexDesc;     // 148
    std::uint8_t     type;           // 150
};
static_assert(offsetof(BSGeometry, alphaProperty) == 0x120, "BSGeometry::alphaProperty offset");
static_assert(offsetof(BSGeometry, vertexDesc) == 0x148, "BSGeometry::vertexDesc offset");
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");
