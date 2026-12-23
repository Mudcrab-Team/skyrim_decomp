// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entry242410, GetFlags242410, Visitor242410, Visit242410, mask, found: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry242410
{
    std::uint32_t GetFlags242410() const;
};

class Visitor242410
{
public:
    virtual int Visit242410(Entry242410* a_entry);

    std::uint32_t mask;  // 08
    bool found;          // 0C
};
