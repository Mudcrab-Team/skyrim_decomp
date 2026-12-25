// Source exposure: mixed (community PDB declarations; compared functions from the pinned image).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0xf11950 (gamebryo/nimain/NiFloatsExtraData_f11950): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Owner1002330: GUESS(low) STANDIN
// NiExtraData, size, data: GUESS(low) STANDIN
#pragma once
#include "NiFloatsExtraData_f11950.h"

class Owner1002330 : public NiExtraData
{
public:
    Owner1002330();
    ~Owner1002330() override;

    std::uint32_t size;  // 18
    float* data;  // 20
};
static_assert(sizeof(Owner1002330) == 0x28, "Owner1002330 size");
