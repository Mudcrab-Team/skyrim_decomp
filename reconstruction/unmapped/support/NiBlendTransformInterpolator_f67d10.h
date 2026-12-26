// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBlendTransformInterpolator, NiBlendTransformInterpolator::Update1: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBlendTransform, NiBlendRotation, NiBlendSource, NiBlendDispatch, g_niBlendInvalidTime_1a52964, g_niBlendInvalidFloat_17f4248, w, x, y, z, translation, rotation, scale, invalidate, slots, update, dispatch, getSingleTime, NiBlendUpdateSingle, prepareWeights, blend, unknown00, lastTime, unknown14, flags, activeCount, unknown1B, singleSource, unknown30, singleTime: GUESS(low)
#pragma once

#include <cfloat>

struct NiBlendRotation
{
    float w, x, y, z;
};

struct NiBlendTransform
{
    float translation[3];
    NiBlendRotation rotation;
    float scale;

    void invalidate()
    {
        translation[0] = -FLT_MAX;
        rotation.x = -FLT_MAX;
        scale = -FLT_MAX;
    }
};

struct NiBlendSource;

struct NiBlendDispatch
{
    void* slots[37];
    bool (*update)(NiBlendSource*, float, void*, NiBlendTransform&);
};

struct NiBlendSource
{
    NiBlendDispatch* dispatch;
};

// Two separate constants of the same value; the function reads each at its own address.
extern const float g_niBlendInvalidTime_1a52964;  // rva: 0x1a52964
extern const float g_niBlendInvalidFloat_17f4248;  // rva: 0x17f4248

class NiBlendTransformInterpolator
{
public:
    bool Update1(float time, void* target, NiBlendTransform& output);
    bool getSingleTime(float& time) const
    {
        if (flags & 1)
            time = singleTime;
        return time != g_niBlendInvalidTime_1a52964;
    }
    void prepareWeights();  // callee at 0xf5c720, declared only
    bool blend(float, void*, NiBlendTransform&);  // callee at 0xf68010, declared only

    unsigned char unknown00[0x10];
    float lastTime;
    unsigned unknown14;
    unsigned short flags;
    unsigned char activeCount;
    unsigned char unknown1B[0xD];
    NiBlendSource* singleSource;
    unsigned unknown30;
    float singleTime;
};
