// Source exposure: mixed (pinned image listing and its run-time type information; shared headers cited below; community declarations from CommonLibSSE-NG); gamebryo/nianimation/NiBSplineFloatInterpolator_f7a600.h labelled there.
// Code origin: adapted from this project's reconstruction of 0xf7a8f0 (gamebryo/nianimation/FreeFunction_f7a8f0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineTransformInterpolator: EXE_RTTI
// NiPoint3, NiQuaternion, x, y, z, w: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionf7bd60, NiQuatTransform, kInvalidPoint3, kInvalidQuaternion, kInvalidFloat, m_kTranslate, m_kRotate, m_fScale, value, translationHandle, rotationHandle, scaleHandle, other: GUESS(low)
// NiBSplineInterpolatorBasef7a600: from gamebryo/nianimation/NiBSplineFloatInterpolator_f7a600.h, labelled there
// a_size: GUESS(low) STANDIN; placeholder names
#pragma once

#include "NiBSplineFloatInterpolator_f7a600.h"

// A point or vector of three floats.
// A point or vector of three floats.
struct NiPoint3
{
    NiPoint3(const NiPoint3& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    float x;
    float y;
    float z;
};

struct NiQuaternion
{
    float w;
    float x;
    float y;
    float z;
};

extern NiPoint3 kInvalidPoint3;
extern NiQuaternion kInvalidQuaternion;
extern const float kInvalidFloat;

struct NiQuatTransform
{
    // Starts with every part marked as unset.
    NiQuatTransform()
        : m_kTranslate(kInvalidPoint3)
        , m_kRotate(kInvalidQuaternion)
        , m_fScale(kInvalidFloat)
    {
    }

    NiPoint3 m_kTranslate;
    NiQuaternion m_kRotate;
    float m_fScale;
};

class NiBSplineTransformInterpolator : public NiBSplineInterpolatorBasef7a600
{
public:
    // Takes the object's memory from the engine heap.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts with no spline data and no control points.
    NiBSplineTransformInterpolator()
        : NiBSplineInterpolatorBasef7a600(nullptr, nullptr)
        , translationHandle(0xFFFFu)
        , rotationHandle(0xFFFFu)
        , scaleHandle(0xFFFFu)
    {
    }

    NiQuatTransform value;             // 30
    std::uint32_t translationHandle;   // 50
    std::uint32_t rotationHandle;      // 54
    std::uint32_t scaleHandle;         // 58
};
static_assert(sizeof(NiBSplineTransformInterpolator) == 0x60, "transform spline size");

// Makes an empty transform spline interpolator.
NiBSplineTransformInterpolator* Functionf7bd60();  // compared: 0xf7bd60
