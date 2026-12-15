// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// NiInterpolator, NiInterpolator::NiInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// NiKeyBasedInterpolator, NiQuaternionInterpolator, NiQuaternionInterpolator::NiQuaternionInterpolator, NiQuaternionInterpolator::Functionf85db0: GUESS(low)
// NiQuaternion, w, x, y, z, value, data, lastIndex, gDefaultPose: GUESS(low)
// unk08, unk10: GUESS(low); padding stand-ins sized by the member offsets in the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class NiObject
{
public:
    virtual void Unk00();
};

class NiInterpolator : public NiObject
{
public:
    NiInterpolator();

private:
    std::uint64_t unk08;
};

class NiKeyBasedInterpolator : public NiInterpolator
{
private:
    std::uint64_t unk10;
};

class NiRotData;

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

extern const NiQuaternion gDefaultPose;

class NiQuaternionInterpolator : public NiKeyBasedInterpolator
{
public:
    NiQuaternionInterpolator() :
        value(gDefaultPose), data(nullptr), lastIndex(0)
    {
    }

    // Gamebryo objects come from the engine heap rather than the C runtime's.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static NiObject* Functionf85db0();

private:
    NiQuaternion value;
    NiRotData* data;
    std::uint32_t lastIndex;
};
static_assert(sizeof(NiQuaternionInterpolator) == 0x38, "the allocation size the factory requests");
