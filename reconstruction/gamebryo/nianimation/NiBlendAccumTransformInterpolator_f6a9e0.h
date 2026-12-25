// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing); gamebryo/nianimation/NiBlendAccumTransformInterpolator_f6a910.h labelled there.
// Code origin: adapted from this project's reconstruction of 0xf6ac50 (unmapped/support/NiBlendAccumTransformInterpolator_f6ac50.h).
// NiBlendVector, NiBlendQuaternion, NiBlendMatrix, NiBlendTransform, NiBlendHeap, NiBlendEntry, NiBlendState, NiBlendBaseState, CopyBaseMembers, unrecovered00, unrecovered0A: GUESS(low)
// g_NiBlendInvalidScale, g_NiBlendTranslation, g_NiBlendRotation, g_NiBlendIdentity, g_NiBlendHeap, initialize, requestMemory, invalidate, state, components, rows: GUESS(low)
// x, y, z, translation, rotation, scale, time, previous, current, basis, count, transform, entries, size, alignment, aligned: GUESS(low)
// NiBlendAccumTransformInterpolator: from gamebryo/nianimation/NiBlendAccumTransformInterpolator_f6a910.h, labelled there
// a_cloning, a_dest, a_from, a_to, from, initial, source, target, to: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

#include "NiBlendAccumTransformInterpolator_f6a910.h"

struct NiBlendVector
{
    float x, y, z;
};

struct NiBlendQuaternion
{
    float components[4];
};

struct NiBlendMatrix
{
    NiBlendVector rows[3];
};

extern const float g_NiBlendInvalidScale;
extern const NiBlendVector g_NiBlendTranslation;
extern const NiBlendQuaternion g_NiBlendRotation;
extern const NiBlendMatrix g_NiBlendIdentity;

struct NiBlendTransform
{
    NiBlendVector translation{g_NiBlendTranslation.x, g_NiBlendTranslation.y, g_NiBlendTranslation.z};
    NiBlendQuaternion rotation;
    float scale;

    // Starts from the engine's default rotation and marks the scale as unset.
    NiBlendTransform()
    {
        auto initial = _mm_loadu_ps(g_NiBlendRotation.components);  // copy the four floats as one vector
        _mm_storeu_ps(rotation.components, initial);  // store the four floats as one vector
        scale = g_NiBlendInvalidScale;
    }

    // Marks every part of the transform as unset.
    void invalidate()
    {
        translation.x = -FLT_MAX;
        rotation.components[1] = -FLT_MAX;
        scale = -FLT_MAX;
    }
};

struct NiBlendHeap
{
    unsigned char unrecovered00[0x488];
    unsigned state;
    void initialize(unsigned& state);
    void* requestMemory(std::size_t size, unsigned alignment, bool aligned);
};

extern NiBlendHeap g_NiBlendHeap;

struct NiBlendEntry
{
    float time;
    NiBlendTransform previous;
    NiBlendTransform current;
    NiBlendMatrix basis;

    // Takes the array's memory from the engine heap.
    static void* operator new[](std::size_t size)
    {
        if (g_NiBlendHeap.state != 2) {
            g_NiBlendHeap.initialize(g_NiBlendHeap.state);
        }
        return g_NiBlendHeap.requestMemory(size, 0, false);
    }

    // Starts with both transforms unset and an identity basis.
    NiBlendEntry()
    {
        time = -FLT_MAX;
        previous.invalidate();
        current.invalidate();
        basis = g_NiBlendIdentity;
    }
};

// The interpolator's data behind its NiObject base.
struct NiBlendState
{
    unsigned char unrecovered00[0x9];
    unsigned char count;
    unsigned char unrecovered0A[0x2E];
    NiBlendTransform transform;
    NiBlendEntry* entries;
};
static_assert(offsetof(NiBlendState, entries) == 0x58, "entries offset");

struct NiBlendBaseState
{
    // Copies the state that every blend interpolator has.
    void CopyBaseMembers(NiBlendAccumTransformInterpolator* a_dest, NiCloningProcess* a_cloning);
};

// compared: 0xf6a9e0
