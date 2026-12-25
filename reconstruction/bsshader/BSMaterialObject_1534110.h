// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 (similar body: BSTArray::~BSTArray, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425b5aa0.cpp:26 (similar body: BSTArray::Clear, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// NiProperty, NiPoint3, x, y, z, NiColor, red, green, blue, BSMaterialObject, DIRECTIONAL_DATA, falloffScale, falloffBias, noiseUVScale, materialUVScale, ProjectionDir, normalDampener, singlePassColor, singlePass, EnsureLoaded, directionalData, properties, i, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry, unk34, Clear: GUESS(low)
// Resemblance: BSTArray::~BSTArray is similar to include/RE/B/BSTArray.h:427 (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); found by the origin check after drafting, not opened, nothing adapted
#pragma once

#include <cstdint>

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiPointer.h"

class NiProperty : public NiRefObject
{
};

// An array of counted pointers; the pointers release their objects when the array is emptied.
template <class T>
class BSTArray<NiPointer<T>> : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    // Releases every element and gives the memory back. __forceinline: the image has this body in place
    // twice in the destructor below, where the compiler would otherwise keep one copy and call it.
    __forceinline void Clear()
    {
        NiPointer<T>* entry = static_cast<NiPointer<T>*>(data);
        if (entry) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i, ++entry) {
                entry->~NiPointer();
            }
            Free();
            size = 0;
        }
    }
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiColor
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
};

// Shader properties that are laid over a model, together with the direction they come from.
class BSMaterialObject
{
public:
    struct DIRECTIONAL_DATA
    {
        float         falloffScale;     // 00
        float         falloffBias;      // 04
        float         noiseUVScale;     // 08
        float         materialUVScale;  // 0C
        NiPoint3      ProjectionDir;    // 10
        float         normalDampener;   // 1C
        NiColor       singlePassColor;  // 20
        std::int32_t  singlePass;       // 2C
        std::uint32_t flags;            // 30
        std::uint32_t unk34;            // 34
    };
    static_assert(sizeof(DIRECTIONAL_DATA) == 0x38, "DIRECTIONAL_DATA size");

    virtual ~BSMaterialObject();  // 00, compared: 0x1534110
    virtual void EnsureLoaded();  // 01

    DIRECTIONAL_DATA                directionalData;  // 08
    BSTArray<NiPointer<NiProperty>> properties;       // 40
};
static_assert(sizeof(BSMaterialObject) == 0x58, "BSMaterialObject size");
