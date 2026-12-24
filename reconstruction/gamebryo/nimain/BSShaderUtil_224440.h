// Source exposure: mixed (sibling source momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142820000_2_f4.cpp:272
// AddNoLightingPropertyRecurse: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSEffectShaderProperty_224440: CRASHLOGGER_PDB(59818@2026.10.24)
// NiAVObject, NiNode, BSGeometry, BSShaderProperty: from BSGeometry.h, labelled there
// SetShaderProperty_226a00, unk30, operator new, a_size, a_geometry, a_property, a_object, BSShaderUtil_224440: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSGeometry.h"
#include "bscore/MemoryManager.h"

// The merged BSEffectShaderProperty has no allocation function and does not go with the merged BSGeometry.
class BSEffectShaderProperty_224440 : public BSShaderProperty
{
public:
    BSEffectShaderProperty_224440();  // callee at 0x1529a00, declared only

    // Properties live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk30[14];  // 30
};
static_assert(sizeof(BSEffectShaderProperty_224440) == 0xA0, "BSEffectShaderProperty size");

// Callee at 0x226a00, declared only: attaches the property to the geometry and keeps a reference to it.
void SetShaderProperty_226a00(BSGeometry* a_geometry, BSShaderProperty* a_property);

// The merged views of BSShaderUtil do not declare this function.
class BSShaderUtil_224440
{
public:
    static void AddNoLightingPropertyRecurse(NiAVObject* a_object);  // compared: 0x224440
};
