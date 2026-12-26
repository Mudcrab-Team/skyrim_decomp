// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations through gamebryo/nimain/NiQuatTransform.h).
// Code origin: original reconstruction from the pinned image listing.
// BGSPrimitive: CRASHLOGGER_PDB(59818@2026.10.24); the callee makes the derived classes BGSPrimitiveBox, BGSPrimitiveSphere, BGSPrimitivePlane and BGSPrimitiveLine
// NiPoint3, NiColorA, g_opaqueBlack20ceee0: from gamebryo/nimain/NiQuatTransform.h, labelled there
// BGSPrimitive::type, BGSPrimitive::bounds: GUESS(low); the merged BGSPrimitiveSphere_2137f0.h has the same bounds
// CreatePrimitive_212710, ClonePrimitive_2126b0, a_type, a_bounds, a_color, a_source, bounds, color: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiQuatTransform.h"

// A simple shape drawn or tested in place of a model, such as the area of a trigger.
class BGSPrimitive
{
public:
    virtual ~BGSPrimitive();  // 00

    std::uint32_t type;    // 08; 1 box, 2 sphere, 3 plane, 4 line
    NiPoint3      bounds;  // 0C
};
static_assert(offsetof(BGSPrimitive, bounds) == 0x0C, "BGSPrimitive::bounds offset");
static_assert(sizeof(BGSPrimitive) == 0x18, "the size the callee requests for each shape");

// Makes a primitive of the class that belongs to the type.
BGSPrimitive* CreatePrimitive_212710(std::uint32_t a_type, const NiPoint3& a_bounds, const NiColorA& a_color);  // declared only

BGSPrimitive* ClonePrimitive_2126b0(const BGSPrimitive* a_source);  // compared: 0x2126b0
