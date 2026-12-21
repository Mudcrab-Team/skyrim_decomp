// Near miss: 79.28% | register-schedule
// Source exposure: mixed (the pinned image listing and its RTTI; community declarations through the included shared headers; a Fallout 4 symbol file name for MemoryManager::Instance).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf19870 NiTriStrips::NiTriStrips
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "include/f19870/NiTriStrips_f19870.h"

// Builds the geometry data from the caller's arrays and hands it to the base constructor.
NiTriStrips::NiTriStrips(std::uint16_t vertexCount, const void* vertexArray, const void* secondArray, std::uint16_t countA, std::uint16_t countB, const void* arrayA, const void* arrayB) :
    NiTriBasedGeom(new NiTriStripsData(vertexCount, vertexArray, secondArray, countA, countB, arrayA, arrayB))
{}
