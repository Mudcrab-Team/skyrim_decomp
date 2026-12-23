// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Entry1384da0, Function1384da0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entry1384da0
{
    std::uint8_t unk00[0x448];  // 000
};

Entry1384da0* Function1384da0(Entry1384da0* a_entries, std::int32_t a_index);
