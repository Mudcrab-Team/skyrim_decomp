// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// type, sizeOfAllAtoms, CalcContentStatistics, unk10, contactIds, unk50, atom: GUESS(low); offsets and sizes are from the listing
// ContactAtom: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpSimpleConstraintContactMgr (hkpDynamicsContactMgr, hkpContactMgr)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkClass_b05680.h"

struct ContactAtom
{
    std::uint16_t type;            // 00
    std::uint16_t sizeOfAllAtoms;  // 02
};

class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;

    std::uint8_t          unk10[0x30];  // 10
    hkArray<std::uint8_t> contactIds;   // 40
    std::uint8_t          unk50[0x18];  // 50
    ContactAtom*          atom;         // 68
};
