// Source exposure: mixed (community declarations; names from the 2013 Skyrim map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x108faa0 (reconstruction/bshavok/bhkLimitedHingeConstraint_108faa0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, bhkWorld::Unk_2E, bhkWorld::Unk_2F, bhkWorld::GetWorld1, hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkWorldCinfo, hkpWorldCinfo: SYMBOLS(tesv-2013-map); the class with 0x100 bytes of members this function builds, taken for the settings record of the world
// MemoryManager, ScrapHeap, ScrapHeap::Allocate, a_size, a_alignment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged unit bshavok/bhkRigidBody_10568d0.h
// bhkCinfo, GetThreadScrapHeap, GetWorldCinfo_b547d0, hkpWorldCinfo::unk08, kWorldMemoryContext, kCinfoAlignment, a_created, a_cinfo, a_manager, a_reserved, a_storage, a_world: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkSerializable_1082510.h"

// The settings record a serializable object is built from; each class adds its own part.
struct bhkCinfo
{
};

// The settings a Havok world is built from.
struct hkpWorldCinfo
{
    virtual ~hkpWorldCinfo();

    std::uint8_t unk08[0xF8];  // 08
};
static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo size");

struct bhkWorldCinfo : public hkpWorldCinfo, public bhkCinfo
{
    // Builds a record in storage the caller already has.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }

    bhkWorldCinfo();  // callee at 0x1048aa0
};
static_assert(sizeof(bhkWorldCinfo) == 0x100, "bhkWorldCinfo size");

// The scratch heap of one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0

// Writes the settings of a running world into a record.
void GetWorldCinfo_b547d0(hkpWorld* a_world, hkpWorldCinfo* a_cinfo);  // callee at 0xb547d0

class bhkWorld : public bhkSerializable_1082510
{
public:
    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F, compared: 0x1049120
};
