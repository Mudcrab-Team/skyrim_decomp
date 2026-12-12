// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objfc8b20, Objfc8b20::Functionfc8b20, a_arg1, a_arg2, a_arg3, a_arg4, DataDfc8b20, DataDfc8b20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataDfc8b20
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objfc8b20
{
public:
    DataDfc8b20* Functionfc8b20(void* a_arg1, void* a_arg2, void* a_arg3, DataDfc8b20* a_arg4) const;
};
