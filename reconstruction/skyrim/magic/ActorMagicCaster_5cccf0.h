// Source exposure: mixed (the pinned image listing and its setting names; community declarations; CrashLogger PDB names; names of merged units; a Fallout 4 sibling name and body of the function that is only called).
// Code origin: original reconstruction from the pinned image listing, except the helpers named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33, :43 and :129 resemble NiPoint3::operator-, NiPoint3::operator* and NiPoint3::Length (found by the origin check; nothing was adapted from it; MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 resembles NiPoint3::operator* (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16762 resembles NiPoint3::Unitize (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_f2.cpp:248 resembles NiPoint3::Unitize (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140830000_5_f4_mnipoint3.cpp:125 resembles ToHavok (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check; nothing was adapted from it; CC0-1.0)
// Adapted bodies: NiPoint3 with Length and Unitize, from the merged gamebryo/nimain/NiPlane_ef7640.h; GetReal and ToNiPoint3, from the merged bshavok/bhkCharacterController_1066c60.h; hkpRigidBody::WakeAndApplyLinearImpulse, from the merged bshavok/bhkRigidBody.h
// ActorMagicCaster, NiPoint3, x, y, z, Length, Unitize, GetArea, hkpRigidBody, hkpMotion, motion, motionState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// RULE-EXCEPTION: R1, partial views of ActorMagicCaster, NiPoint3, Effect, hkpRigidBody and hkpMotion; the merged ones have no vector register in the motion, no slot for the impulse or no length from Unitize
// hkMotionState, hkSweptTransform, centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal, hkpMotion::GetMass, hkpRigidBody::activate: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicFormulas, CheckExplosionStrength, aiCost, aiArea, afDistance, aiAgility: SIBLING(fo4-private@1b765c70, author-permission); only the name and the parameters, the body is at 0x421ed0
// fMagicUnitsPerFoot, fMagicExplosionPowerMax, fMagicExplosionClutterMult: OBSERVED; the names the setting objects have in the image
// WakeAndApplyLinearImpulse, GetMotion, GetCenterOfMass: GUESS(low); the first two are the names of the merged bshavok/bhkRigidBody.h
// PushClutter, a_body, a_center, a_cost, GetReal, ToNiPoint3, ToHavok, Scale, Min, kHavokToGame, kGameToHavok, a_vector, a_point, a_out, a_scale, a_left, a_right, a_unused, inverse, scale, length, real, unk10, unk90, unkD0, Slot01 to Slot18: GUESS(low)
// hkVector4, hkTransform, hkReferencedObject, Setting, GetFloat: from the included headers, labelled there
// hkpMotion::ApplyLinearImpulse, a_effect, a_scalar, a_rhs, a_x, a_y, a_z, a_impulse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkpCdBody_b3fce0.h"
#include "../../bsmain/Setting_116fda0.h"

extern Setting fMagicUnitsPerFoot;          // rva: 0x20aac80
extern Setting fMagicExplosionPowerMax;     // rva: 0x20aae90
extern Setting fMagicExplosionClutterMult;  // rva: 0x20aaf38

constexpr float kHavokToGame = 69.99125f;   // game units in one unit of the physics world
constexpr float kGameToHavok = 0.0142875f;  // and the other way round

class NiPoint3
{
public:
    // Leaves the three numbers unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies the three numbers one by one.
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator*(float a_scalar) const { return NiPoint3(x * a_scalar, y * a_scalar, z * a_scalar); }

    // The distance from the origin.
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Scales the point to unit length and returns the old length. A point too short to scale becomes zero, with length zero.
    float Unitize()
    {
        float length = Length();
        if (length > 1e-06f) {
            const float inverse = 1.0f / length;
            x *= inverse;
            y *= inverse;
            z *= inverse;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

// Reads the first lane as a number.
inline float GetReal(const __m128& a_vector)
{
    float real;
    // the physics library keeps a number in all four lanes; the first is enough here
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

// Turns a place in the physics world into a place in the game world.
inline void ToNiPoint3(const hkVector4& a_vector, NiPoint3& a_point)
{
    a_point.x = GetReal(a_vector.quad) * kHavokToGame;
    // the second lane
    a_point.y = GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(1, 1, 1, 1))) * kHavokToGame;
    // the third lane
    a_point.z = GetReal(_mm_shuffle_ps(a_vector.quad, a_vector.quad, _MM_SHUFFLE(2, 2, 2, 2))) * kHavokToGame;
}

// Turns a vector of the game world into one of the physics world.
inline void ToHavok(const NiPoint3& a_point, hkVector4& a_out)
{
    a_out(0) = a_point.x * kGameToHavok;
    a_out(1) = a_point.y * kGameToHavok;
    a_out(2) = a_point.z * kGameToHavok;
    a_out(3) = 0.0f;
}

// Makes a vector of the physics world longer or shorter.
inline void Scale(hkVector4& a_vector, float a_scale)
{
    const __m128 scale = _mm_set1_ps(a_scale);              // the number in all four lanes
    a_vector.quad = _mm_mul_ps(a_vector.quad, scale);  // multiplies all lanes at once
}

inline float Min(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

// Where a body was and is, and how it was and is turned.
struct hkSweptTransform
{
    hkVector4 centerOfMass0;      // 00
    hkVector4 centerOfMass1;      // 10
    hkVector4 rotation0;          // 20
    hkVector4 rotation1;          // 30
    hkVector4 centerOfMassLocal;  // 40
};
static_assert(sizeof(hkSweptTransform) == 0x50, "hkSweptTransform size");

struct hkMotionState
{
    hkTransform      transform;       // 00
    hkSweptTransform sweptTransform;  // 40
    hkVector4        unk90[2];        // 90
};
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

class hkpMotion : public hkReferencedObject
{
public:
    virtual void Slot01();                                          // 01
    virtual void Slot02();                                          // 02
    virtual void Slot03();                                          // 03
    virtual void Slot04();                                          // 04
    virtual void Slot05();                                          // 05
    virtual void Slot06();                                          // 06
    virtual void Slot07();                                          // 07
    virtual void Slot08();                                          // 08
    virtual void Slot09();                                          // 09
    virtual void Slot10();                                          // 0A
    virtual void Slot11();                                          // 0B
    virtual void Slot12();                                          // 0C
    virtual void Slot13();                                          // 0D
    virtual void Slot14();                                          // 0E
    virtual void Slot15();                                          // 0F
    virtual void Slot16();                                          // 10
    virtual void Slot17();                                          // 11
    virtual void Slot18();                                          // 12
    virtual void ApplyLinearImpulse(const hkVector4& a_impulse);    // 13

    float GetMass() const;  // callee at 0xb4f4b0

    const hkVector4& GetCenterOfMass() const { return motionState.sweptTransform.centerOfMass1; }

    std::uint64_t unk10[2];     // 010
    hkMotionState motionState;  // 020
    hkVector4     unkD0[7];     // 0D0
};
static_assert(offsetof(hkpMotion, motionState) == 0x20, "hkpMotion::motionState offset");
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");

class hkpRigidBody : public hkReferencedObject
{
public:
    void activate();  // callee at 0xb4aff0

    hkpMotion* GetMotion() { return &motion; }

    // Wakes the body up, then pushes it.
    void WakeAndApplyLinearImpulse(const hkVector4& a_impulse)
    {
        activate();
        GetMotion()->ApplyLinearImpulse(a_impulse);
    }

    hkVector4 unk10[20];  // 010
    hkpMotion motion;     // 150
};
static_assert(offsetof(hkpRigidBody, motion) == 0x150, "hkpRigidBody::motion offset");

// One effect of a spell.
class Effect
{
public:
    std::int32_t GetArea() const;  // callee at 0x148900
};

class MagicFormulas
{
public:
    // How strong the blast of a spell still is at a distance.
    static float CheckExplosionStrength(std::int32_t aiCost, std::int32_t aiArea, float afDistance, std::int32_t aiAgility, std::int32_t a_unused);  // callee at 0x421ed0
};

class ActorMagicCaster
{
public:
    // guess: pushes a body away from the middle of the blast of a spell.
    void PushClutter(hkpRigidBody* a_body, NiPoint3 a_center, const Effect* a_effect, float a_cost);  // compared: 0x5cccf0
};
