// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::Unk_2F and bhkRigidBody::Unk_2E (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPhantom, bhkShapePhantom, hkpPhantom, hkpShapePhantom: EXE_RTTI
// bhkPhantomCinfo, bhkShapePhantomCinfo, bhkShapePhantomCinfo::transform, kBroadPhaseTypePhantom: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// hkpShapePhantom::motionState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpPhantom::unkD0: GUESS(low); offsets from the image
#pragma once

#include "CinfoTransform.h"

// The broad-phase type of a phantom; an entity has 1.
const std::uint8_t kBroadPhaseTypePhantom = 2;

// The settings every phantom wrapper keeps.
struct bhkPhantomCinfo : bhkWorldObjectCinfo
{
    bhkPhantomCinfo() { unk10 = kBroadPhaseTypePhantom; }
};

struct bhkShapePhantomCinfo : bhkPhantomCinfo
{
    alignas(16) CinfoTransform transform;  // 30
};

// The wrappers around Havok phantoms; the slots they add or override are left out.
class bhkPhantom : public bhkWorldObject
{
};

class bhkShapePhantom : public bhkPhantom
{
};

// Partial declarations of Havok's phantom classes; the slots they add are left out.
class hkpPhantom : public hkpWorldObject
{
public:
    std::uint8_t unkD0[0x20];  // D0
};
static_assert(sizeof(hkpPhantom) == 0xF0, "hkpPhantom size");

class hkpShapePhantom : public hkpPhantom
{
public:
    hkMotionState* GetMotionState() override;

    hkMotionState motionState;  // F0
};
static_assert(sizeof(hkpShapePhantom) == 0x1A0, "hkpShapePhantom size");
