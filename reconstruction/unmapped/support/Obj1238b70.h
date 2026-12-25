// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1238b70, Obj1238b70::Function1238b70, a_arg1, DataA1238b70, DataA1238b70::unk00, DataA1238b70::unk08, PtrA1238b70, PtrA1238b70::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1238b70;
struct PtrA1238b70;

struct DataA1238b70
{
    std::uint64_t unk00;  // 00
    PtrA1238b70* unk08;  // 08
};

struct PtrA1238b70
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj1238b70
{
public:
    bool Function1238b70(DataA1238b70* a_arg1) const;
};
