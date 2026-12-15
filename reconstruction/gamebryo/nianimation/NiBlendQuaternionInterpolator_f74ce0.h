// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows matched 0xf68f90 and 0xf69680, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendQuaternionInterpolator: EXE_RTTI
// NiObject, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiBlendInterpolator, NiBlendQuaternionInterpolator::Functionf74ce0, NiBlendQuaternionInterpolator::operator new, unk10, value, gDefaultValue, a_size: GUESS(low); the direct base, whose constructor is out of line, and the default pose copied by the inline constructor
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

class NiBlendInterpolator : public NiObject
{
public:
    NiBlendInterpolator();

    std::uint8_t unk10[0x38];  // 10
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "blend base size");

class NiBlendQuaternionInterpolator : public NiBlendInterpolator
{
public:
    // Instances come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendQuaternionInterpolator() : NiBlendInterpolator(), value(gDefaultValue) {}

    static NiBlendQuaternionInterpolator* Functionf74ce0();

    NiQuaternion value;  // 48
};
static_assert(offsetof(NiBlendQuaternionInterpolator, value) == 0x48, "pose offset");
static_assert(sizeof(NiBlendQuaternionInterpolator) == 0x58, "blend interpolator size");
