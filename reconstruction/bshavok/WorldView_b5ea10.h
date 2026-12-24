// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintData, unk00, 2, RemoveConstraintNow, unk118, numConstraintListeners, FireConstraintAdded, RemoveConstraintFromIsland: GUESS(low); offsets and sizes are from the listing
// WorldView: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b55a60.h"

struct ConstraintData
{
    std::uint8_t unk00[0x31];    // 00
    std::uint8_t unkBits31 : 2;  // 31
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    ConstraintData* data;  // 10
};

class WorldView : public hkpWorld
{
public:
    void RemoveConstraintNow(hkpConstraintInstance* a_constraint, std::int32_t a_fireCallbacks);

    std::uint8_t unk118[0xC8];            // 118
    std::int32_t numConstraintListeners;  // 1E0
};

void FireConstraintAdded(hkpWorld* a_world, hkpConstraintInstance* a_constraint);  // callee at 0xb6ab00
void FireConstraintAdded(hkpConstraintInstance* a_constraint);                     // callee at 0xb822b0
void RemoveConstraintFromIsland(hkpConstraintInstance* a_constraint);                   // callee at 0xb82cc0
