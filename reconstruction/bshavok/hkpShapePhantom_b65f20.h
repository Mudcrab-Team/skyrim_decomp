// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through WorldOperation_b65f20.h, hkpCdBody_b3fce0.h, hkpWorld_b65f20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapePhantom: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapePhantom::SetShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapePhantom::world: CRASHLOGGER_PDB(59818@2026.10.24)
// SetShapeOperation, phantom, shape, Functionb5e5d0, Functionb6a840, Functionb5e430, Functionb6f940, unk18: GUESS(low); offsets and sizes are from the listing
// WorldView: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpShapePhantom (hkpPhantom, hkpWorldObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "WorldOperation_b65f20.h"
#include "hkpWorld_b65f20.h"

class hkpShapePhantom;

struct SetShapeOperation : public WorldOperation
{
    hkpShapePhantom* phantom;  // 08
    const hkpShape*  shape;    // 10
};

class WorldView : public hkpWorld
{
public:
    void Functionb5e5d0(hkpShapePhantom* a_phantom);  // callee at 0xb5e5d0
    void Functionb6a840(hkpShapePhantom* a_phantom);  // callee at 0xb6a840
    void Functionb5e430(hkpShapePhantom* a_phantom);  // callee at 0xb5e430
};

class hkpShapePhantom : public hkReferencedObject
{
public:
    std::int32_t SetShape(const hkpShape* a_shape);
    void         Functionb6f940();  // callee at 0xb6f940

    WorldView*      world;       // 10
    std::uint8_t    unk18[0x8];  // 18
    const hkpShape* shape;       // 20
};
