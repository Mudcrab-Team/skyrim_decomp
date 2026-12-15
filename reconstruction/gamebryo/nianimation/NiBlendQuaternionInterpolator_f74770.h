// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate, MemoryManager::SetUpOnce, g_memoryManager, g_memoryManagerState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBlendInterpolator, NiBlendInterpolator::NiBlendInterpolator, NiBlendQuaternionInterpolator, NiBlendQuaternionInterpolator::NiBlendQuaternionInterpolator, NiBlendQuaternionInterpolator::Functionf74770, NiBlendQuaternionInterpolator::value, NiQuaternionF, kIdentityQuatF74770, NiBlendInterpolator::unknown08: GUESS(low); allocation size, base constructor call and member offset observed in the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

struct NiQuaternionF
{
    float x;
    float y;
    float z;
    float w;
};

extern const NiQuaternionF kIdentityQuatF74770;

class NiBlendInterpolator
{
public:
    NiBlendInterpolator();
    virtual ~NiBlendInterpolator();

    std::uint8_t unknown08[0x40];
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");

class NiBlendQuaternionInterpolator : public NiBlendInterpolator
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiBlendQuaternionInterpolator() :
        NiBlendInterpolator(),
        value(kIdentityQuatF74770)
    {
    }

    virtual ~NiBlendQuaternionInterpolator();

    static NiBlendQuaternionInterpolator* Functionf74770();  // compared: 0xf74770

    NiQuaternionF value;  // 48
};
static_assert(sizeof(NiBlendQuaternionInterpolator) == 0x58, "NiBlendQuaternionInterpolator size");
static_assert(offsetof(NiBlendQuaternionInterpolator, value) == 0x48, "value offset");
