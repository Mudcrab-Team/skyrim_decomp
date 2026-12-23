// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiQuatTransform.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function221830: GUESS(low); the body is adapted from the file named in the .cpp
// controller, normalPass, last, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// MultiTargetController_221830, active, selective, flags, interpolators, targets, count, translate, rotate, scale, time, value, target: GUESS(low); the body is adapted from the file named in the .cpp
// NiAVObject_221830: GUESS(low) STANDIN; partial view of NiAVObject (declarations/NiAVObject.h): what the code uses
// NiBlendTransformInterpolator_221830: GUESS(low) STANDIN; partial view of NiBlendTransformInterpolator (gamebryo/nianimation/NiBlendTransformInterpolator.h): only the slot the code calls
// NiQuatTransform, NiPoint3, NiQuaternion, x, g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380: from gamebryo/nimain/NiQuatTransform.h, labelled there
// Apply221830, SetRotate, Update, unk00, unk08, unk12, unk7C, Unk_00 to Unk_24: GUESS(low); names chosen here
#pragma once

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiQuatTransform.h"

// What the code uses of a scene object: its local position, scale and flags; the unknown members only keep the places.
struct NiAVObject_221830
{
    // Returns true when bit 1 of the flags is set.
    bool selective() const
    {
        return (flags >> 1) & 1;
    }
    // Not reconstructed here; guess: sets the local rotation.
    void SetRotate(const NiQuaternion& rotate);

    std::uint8_t    unk00[0x6C];  // 00
    NiPoint3 translate;    // 6C
    float           scale;        // 78
    std::uint8_t    unk7C[0x78];  // 7C
    std::uint32_t   flags;        // F4
};
static_assert(offsetof(NiAVObject_221830, translate) == 0x6C, "NiAVObject_221830::translate offset");
static_assert(offsetof(NiAVObject_221830, flags) == 0xF4, "NiAVObject_221830::flags offset");

// Gives the object each part that is not marked unset by the lowest float value; the scale is made positive.
inline void Apply221830(const NiQuatTransform& value, NiAVObject_221830& target)
{
    if (value.translate.x != -FLT_MAX) {
        target.translate = value.translate;
    }
    if (value.rotate.x != -FLT_MAX) {
        target.SetRotate(value.rotate);
    }
    if (value.scale != -FLT_MAX) {
        target.scale = fabsf(value.scale);
    }
}

// A blend interpolator: only the slot the code calls; the unknown members give its size.
class NiBlendTransformInterpolator_221830
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual bool Update(float time, NiAVObject_221830* target, NiQuatTransform& value);  // 25, guess

    std::uint64_t unk08[8];  // 08
};
static_assert(sizeof(NiBlendTransformInterpolator_221830) == 0x48, "NiBlendTransformInterpolator_221830 size");

// What the code uses of a controller of several objects; the unknown members only keep the places.
struct MultiTargetController_221830
{
    // Returns true when bit 3 of the flags is set.
    bool active() const
    {
        return (flags & 8) != 0;
    }

    std::uint8_t                         unk00[0x10];    // 00
    std::uint16_t                        flags;          // 10
    std::uint8_t                         unk12[0x36];    // 12
    NiBlendTransformInterpolator_221830* interpolators;  // 48
    NiAVObject_221830**                  targets;        // 50
    std::uint16_t                        count;          // 58
};
static_assert(offsetof(MultiTargetController_221830, interpolators) == 0x48, "MultiTargetController_221830::interpolators offset");
static_assert(offsetof(MultiTargetController_221830, count) == 0x58, "MultiTargetController_221830::count offset");

// Updates the controller's objects from their interpolators.
void Function221830(MultiTargetController_221830* controller, float time, bool normalPass);
