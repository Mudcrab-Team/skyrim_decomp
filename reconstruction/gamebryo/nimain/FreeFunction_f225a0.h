// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_d_o2.cpp:1226
// FindMovingContactf225a0, TestMovingBoundsf248b0, NiCollisionDataf225a0, Contactf225a0, propagationMode: GUESS(low) STANDIN
// RunCallbacks, unk00, unk18, time, point, normal0, normal1: GUESS(low) STANDIN
#pragma once

#include "NiAVObject_f23b90.h"

// Where and when two moving objects touch; the start holds the objects themselves.
struct Contactf225a0
{
    std::uint8_t unk00[0x20];  // 00
    float        time;         // 20
    NiPoint3     point;        // 24
    NiPoint3     normal0;      // 30
    NiPoint3     normal1;      // 3C
};
static_assert(offsetof(Contactf225a0, normal1) == 0x3C, "Contactf225a0::normal1 offset");

// The collision settings of an object.
class NiCollisionDataf225a0 : public NiCollisionObject
{
public:
    // Tells the callbacks of both objects about the contact.
    int RunCallbacks(Contactf225a0* a_contact, std::uint32_t a_mode0, std::uint32_t a_mode1);  // callee at 0xf23b90

    std::uint8_t  unk18[0x18];      // 18
    std::uint32_t propagationMode;  // 30
};
static_assert(offsetof(NiCollisionDataf225a0, propagationMode) == 0x30, "NiCollisionDataf225a0::propagationMode offset");

// Whether the bounding volumes of two moving objects touch within the time span; fills the contact when they do.
bool TestMovingBoundsf248b0(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, float& a_time, NiPoint3& a_point,
    bool a_calcNormals, NiPoint3& a_normal0, NiPoint3& a_normal1);  // callee at 0xf248b0

// Tests the bounding volumes of two objects and reports a contact.
int FindMovingContactf225a0(float a_deltaTime, NiAVObject* a_object0, NiAVObject* a_object1, bool a_calcNormals,
    Contactf225a0* a_contact, bool* a_collision);
