// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ValueKey, low, high, TypedValue, GetKey: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct ValueKey
{
    std::uint64_t low;   // 00
    std::uint64_t high;  // 08
};
struct TypedValue
{
    bool operator==(const TypedValue& a_other) const;
    void GetKey(ValueKey& a_out) const;  // callee at 0xc5adb0
};
