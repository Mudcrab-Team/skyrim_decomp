// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacterSetup: EXE_RTTI STANDIN; only what these functions need is declared
// MapperSource, unk00, bones, numBones, CreateMapper, CreateFrom, SetMapper, source, unkA0, mapper: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbCharacterSetup (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct MapperSource
{
    std::uint8_t unk00[0x10];  // 00
    void*        bones;        // 10
    std::int32_t numBones;     // 18
};
hkReferencedObject* CreateMapper(const void* a_skeleton, void* a_bones, std::int32_t a_numBones);  // callee at 0xc01090
// Makes a mapper for the skeleton from the bones of the source.
inline hkReferencedObject* CreateFrom(const void* a_skeleton, const MapperSource& a_source)
{
    return CreateMapper(a_skeleton, a_source.bones, a_source.numBones);
}
class hkbCharacterSetup
{
public:
    void SetMapper(const void* a_skeleton);
    std::uint8_t        unk00[0x98];  // 00
    MapperSource*       source;       // 98
    std::uint8_t        unkA0[0x8];   // A0
    hkReferencedObject* mapper;       // A8
};
