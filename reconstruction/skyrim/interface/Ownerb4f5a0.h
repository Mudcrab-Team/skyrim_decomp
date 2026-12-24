// Source exposure: mixed (the pinned image listing; member names from the CrashLogger PDB, as the merged bshavok/bhkRigidBody.h labels them).
// Code origin: original reconstruction from the pinned image listing; since then the member has its own type and both forwarded arguments are declared.
// SPDX-License-Identifier: CC0-1.0
// centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal: CRASHLOGGER_PDB(59818@2026.10.24); hkSweptTransform
// Ownerb4f5a0, Functionb4f5a0, SweptTransformb4f5a0, Functionc02200, Transformb4f5a0, columns, Vector4b4f5a0, x, y, z, w, sweptTransform, unk00, a_time, a_out: GUESS(low) STANDIN; the owner looks like the motion object of a rigid body
#pragma once

#include <cstddef>
#include <cstdint>

struct Vector4b4f5a0
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
    float w;  // C
};

// A rotation and a position.
struct Transformb4f5a0
{
    Vector4b4f5a0 columns[4];  // 00
};

// Two placements of a body with their times. The fourth value of the first center of mass is the start time, that of
// the second one the inverse of the time between them.
class SweptTransformb4f5a0
{
public:
    // The placement at a time between the two; callee at 0xc02200, declared only.
    void Functionc02200(float a_time, Transformb4f5a0* a_out) const;

    Vector4b4f5a0 centerOfMass0;      // 00
    Vector4b4f5a0 centerOfMass1;      // 10
    Vector4b4f5a0 rotation0;          // 20
    Vector4b4f5a0 rotation1;          // 30
    Vector4b4f5a0 centerOfMassLocal;  // 40
};
static_assert(sizeof(SweptTransformb4f5a0) == 0x50, "SweptTransformb4f5a0 size");

class Ownerb4f5a0
{
public:
    void Functionb4f5a0(float a_time, Transformb4f5a0* a_out);  // compared: 0xb4f5a0

    std::uint8_t         unk00[0x60];     // 00
    SweptTransformb4f5a0 sweptTransform;  // 60
};
static_assert(offsetof(Ownerb4f5a0, sweptTransform) == 0x60, "Ownerb4f5a0::sweptTransform offset");
