// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimulationIsland: EXE_RTTI STANDIN; only what these functions need is declared
// hkpSimulationIsland::numConstraints, hkpSimulationIsland::dirtyListIndex, hkpSimulationIsland::storageIndex, hkpSimulationIsland::entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, unk2C, unkBits, unk33, numEntities: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkpSimulationIsland (hkpConstraintOwner)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpSimulationIsland
{
public:
    std::uint8_t  unk00[0x28];     // 00
    std::int32_t  numConstraints;  // 28
    std::uint8_t  unk2C[0x2];      // 2C
    std::uint16_t dirtyListIndex;  // 2E
    std::uint8_t  storageIndex;    // 30
    std::uint8_t  splitCheckRequested : 2;  // 31, bit 0
    std::uint8_t  sparse : 2;               // 31, bit 2
    std::uint8_t  : 4;
    std::uint8_t  active : 2;               // 32, bit 0
    std::uint8_t  activeRequested : 2;      // 32, bit 2
    std::uint8_t  unkBits : 2;              // 32, bit 4
    std::uint8_t  : 2;
    std::uint8_t  unk33[0x2D];  // 33
    void*         entities;     // 60
    std::int32_t  numEntities;  // 68
};
