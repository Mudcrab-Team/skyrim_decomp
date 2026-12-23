// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbNode, hkbManualSelectorGenerator: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// text, IsValid, unk10, generators, selectedGeneratorIndex: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkbManualSelectorGenerator (hkbGenerator, hkbNode, hkbBindable)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbNode;

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_text);  // callee at 0xaa77f0

    char* text;  // 00
};

class hkbManualSelectorGenerator : public hkReferencedObject
{
public:
    virtual bool IsValid(hkStringPtr& a_error) const;

    std::uint8_t      unk10[0x38];             // 10
    hkArray<hkbNode*> generators;              // 48
    std::int8_t       selectedGeneratorIndex;  // 58
};
