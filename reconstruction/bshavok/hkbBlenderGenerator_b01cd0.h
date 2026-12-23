// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlenderGeneratorChild: EXE_RTTI
// hkbBlenderGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// text, unk00, generator, unk38, weight, worldFromModelWeight, IsValid, unk10, flags, unk5C, children: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbBlenderGeneratorChild (hkbBindable); hkbBlenderGenerator (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};

struct hkbBlenderGeneratorChild
{
    std::uint8_t unk00[0x30];           // 00
    void*        generator;             // 30
    std::uint8_t unk38[0x8];            // 38
    float        weight;                // 40
    float        worldFromModelWeight;  // 44
};

class hkbBlenderGenerator : public hkReferencedObject
{
public:
    virtual bool IsValid(hkStringPtr& a_error) const;

    std::uint8_t                       unk10[0x4A];  // 10
    std::int16_t                       flags;        // 5A
    std::uint8_t                       unk5C[0x4];   // 5C
    hkArray<hkbBlenderGeneratorChild*> children;     // 60
};
