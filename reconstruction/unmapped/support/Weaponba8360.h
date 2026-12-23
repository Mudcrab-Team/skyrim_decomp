// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FinishFlagba8360, Baseba8360, Weaponba8360, finishing, unk08, type: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct FinishFlagba8360
{
    std::int32_t finishing;  // 00
};

class Baseba8360
{
public:
    Baseba8360(FinishFlagba8360 a_flag);
    virtual ~Baseba8360();

    std::uint64_t unk08;  // 08
    std::uint8_t type;    // 10
};

class Weaponba8360 : public Baseba8360
{
public:
    Weaponba8360(FinishFlagba8360 a_flag);
};
