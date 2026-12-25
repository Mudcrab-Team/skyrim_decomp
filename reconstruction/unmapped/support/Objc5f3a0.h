// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5f3a0, Objc5f3a0::Functionc5f3a0, a_arg1, a_arg2, DataAc5f3a0, DataAc5f3a0::unk00, DataAc5f3a0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc5f3a0;
struct DataAc5f3a0;

struct DataAc5f3a0
{
    Objc5f3a0* unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objc5f3a0
{
public:
    DataAc5f3a0* Functionc5f3a0(DataAc5f3a0* a_arg1, std::uint64_t a_arg2);
};
