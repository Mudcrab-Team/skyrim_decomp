// Source exposure: mixed (the public Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428b0000_d_f4.cpp:414
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 resembles ScopedMemoryContext::ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 resembles ScopedMemoryContext::~ScopedMemoryContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the compared body, from the first sibling source above. The origin check also reports ScopedMemoryContext::ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400bbcf0.cpp:119 (CC0-1.0), ScopedMemoryContext::~ScopedMemoryContext as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d21b90.cpp:60 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// BSMultiIndexTriShape, BSTriShape, BSGeometry: EXE_RTTI
// BSMultiIndexTriShape::BSMultiIndexTriShape, pAltIndexBuffer, spAdditionalShaderProperty, bUseAdditionalTriList, fMaterialParams, CopyMembers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSShaderProperty, NiColorA, type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// red, green, blue, alpha, a_red, a_green, a_blue, a_alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScopedMemoryContext, previous, g_memoryContext_tls_0x768, unk08, unk151, unk168, unk1CC, a_shape, a_copy, a_context: GUESS(low)
// a_cloning: GUESS(low); a parameter of CopyMembers, CommonLibSSE-NG has the name on CreateClone
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_edc850.h"
#include "gamebryo/nimain/NiPointer.h"

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Selects the memory context of the thread for a scope and restores the previous one.
class ScopedMemoryContext
{
public:
    explicit ScopedMemoryContext(std::uint32_t a_context) :
        previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~ScopedMemoryContext() { g_memoryContext_tls_0x768 = previous; }

    std::uint32_t previous;
};

class NiColorA
{
public:
    NiColorA(float a_red, float a_green, float a_blue, float a_alpha) :
        red(a_red),
        green(a_green),
        blue(a_blue),
        alpha(a_alpha)
    {
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

class BSShaderProperty : public NiRefObject
{
};

class BSGeometry : public NiAVObject
{
public:
    std::uint8_t unk08[0x148];  // 008
    std::uint8_t type;          // 150
    std::uint8_t unk151[0x7];   // 151
};
static_assert(offsetof(BSGeometry, type) == 0x150, "BSGeometry::type offset");

class BSTriShape : public BSGeometry
{
public:
    BSTriShape();  // callee at 0xef2250
    ~BSTriShape();

    void CopyMembers(BSTriShape* a_copy, NiCloningProcess& a_cloning);  // callee at 0xef1ba0

    std::uint8_t unk158[0x8];  // 158
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSMultiIndexTriShape : public BSTriShape
{
public:
    explicit BSMultiIndexTriShape(BSTriShape* a_shape);  // compared: 0x1575020

    void*                       pAltIndexBuffer;             // 160
    std::uint8_t                unk168[0x48];                // 168
    NiPointer<BSShaderProperty> spAdditionalShaderProperty;  // 1B0
    bool                        bUseAdditionalTriList;       // 1B8
    NiColorA                    fMaterialParams;             // 1BC
    std::uint32_t               unk1CC[3];                   // 1CC
};
static_assert(offsetof(BSMultiIndexTriShape, spAdditionalShaderProperty) == 0x1B0, "BSMultiIndexTriShape::spAdditionalShaderProperty offset");
static_assert(sizeof(BSMultiIndexTriShape) == 0x1D8, "BSMultiIndexTriShape size");
