// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows matched 0xf74ce0, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiInterpolator, NiKeyBasedInterpolator, NiRotData, NiQuaternionInterpolator::Functionf856a0, NiQuaternionInterpolator::operator new, unk10, value, data, cachedKeyIndex, gDefaultValue, a_size: GUESS(low) STANDIN; the base chain above NiObject, whose interpolator constructor is out of line, and the default pose, key data and cached index set by the inline constructor
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

// NiQuaternion, w, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiQuaternion) == 0x10, "quaternion size");

extern const NiQuaternion gDefaultValue;

class NiRotData : public NiObject
{
};

class NiInterpolator : public NiObject
{
public:
    NiInterpolator();

    std::uint8_t unk10[0x8];  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "interpolator base size");

class NiKeyBasedInterpolator : public NiInterpolator
{
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "key-based base size");

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    // Instances come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiQuaternionInterpolator() : value(gDefaultValue), data(nullptr), cachedKeyIndex(0) {}

    static NiQuaternionInterpolator* Functionf856a0();

    NiQuaternion value;            // 18
    NiRotData* data;               // 28
    std::uint32_t cachedKeyIndex;  // 30
};
static_assert(offsetof(NiQuaternionInterpolator, value) == 0x18, "pose offset");
static_assert(offsetof(NiQuaternionInterpolator, data) == 0x28, "key data offset");
static_assert(offsetof(NiQuaternionInterpolator, cachedKeyIndex) == 0x30, "cached index offset");
static_assert(sizeof(NiQuaternionInterpolator) == 0x38, "interpolator size");
