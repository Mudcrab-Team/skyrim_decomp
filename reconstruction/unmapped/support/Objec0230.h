// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objec0230, Objec0230::Functionec0230, a_arg1, Objec0230::unk00, Objec0230::unk08, DataAec0230, DataAec0230::unk00, DataAec0230::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAec0230
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objec0230
{
public:
    bool Functionec0230(DataAec0230* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
