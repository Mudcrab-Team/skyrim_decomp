// Code origin: original; reconstructed from the pinned image listing and community names. Stamped as a twin of matched 0x391b00 (skyrim_shared/forms/BGSIdleMarker): source copied, names replaced by placeholders.
// Source exposure: mixed (through BGSIdleMarker.h, names and declarations from community headers and base classes, sizes and SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie and full text: licenses/CommonLibSSE-NG.txt).
// Base0, Base1, Base2: GUESS(low) STANDIN; sizes and offsets from the community layout
// Owner271940: GUESS(low) STANDIN
#pragma once
#include "BGSIdleMarker.h"

class Owner271940 : public Base0, public Base1, public Base2
{
public:
    ~Owner271940();
    bool GetIgnoredBySandbox() const;
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(Owner271940) == 0x90, "Owner271940 size");
