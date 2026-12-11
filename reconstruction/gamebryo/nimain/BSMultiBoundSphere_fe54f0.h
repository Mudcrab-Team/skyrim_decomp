// Source exposure: mixed (community declarations; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the
// accepted BSMultiBoundSphere_fe54d0 unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundSphere, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// center, radius: SYMBOLS(fo4-pdb); offsets read from the listing
// NiBound, Functionfe54f0: GUESS(low); the bound argument and the sphere-overlap test this address performs
// unknown08, unknown10, GetType: GUESS(low); storage and the vtable slot this unit does not read
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xc, "NiPoint3 size");

struct NiBound
{
    NiPoint3 center;  // 0
    float    radius;  // C
};
static_assert(sizeof(NiBound) == 0x10, "NiBound size");

class BSMultiBoundSphere
{
public:
    virtual std::uint32_t GetType() const;

    int Functionfe54f0(const NiBound& a_bound) const;

    std::uint64_t unknown08;  // 08
    std::uint64_t unknown10;  // 10
    NiPoint3      center;     // 18
    float         radius;     // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");
