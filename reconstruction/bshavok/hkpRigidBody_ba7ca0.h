// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, hkpGravityGun: EXE_RTTI STANDIN; only what these functions need is declared
// SimdFloat, value, GetGravityFactor, SetGravityFactor, unk10, gravityFactor, GrabObject, ReleaseObject, unk00, grabbedBodies: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject); hkpGravityGun (hkpFirstPersonGun)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// A float that is read through a register, as the vector types of the library read their lanes.
struct SimdFloat
{
    operator float() const
    {
        float result;
        _mm_store_ss(&result, _mm_load_ss(&value));  // only the first lane
        return result;
    }

    float value;  // 00
};

class hkpRigidBody : public hkReferencedObject
{
public:
    float GetGravityFactor() const { return gravityFactor; }
    void SetGravityFactor(float a_factor);  // callee at 0xb4cdf0
    std::uint8_t unk10[0x21C];   // 010
    SimdFloat    gravityFactor;  // 22C
};
class hkpGravityGun
{
public:
    void          GrabObject(hkpRigidBody* a_body);
    hkpRigidBody* ReleaseObject(std::int32_t a_index);
    std::uint8_t           unk00[0x38];    // 00
    hkArray<hkpRigidBody*> grabbedBodies;  // 38
};
