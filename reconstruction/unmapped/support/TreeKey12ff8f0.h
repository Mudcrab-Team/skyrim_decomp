// Source exposure: binary-analysis (the pinned image listing).
// Template from the compiler's standard headers; the source is our own instantiation.
// Code origin: twin of the matched 0x1115b0 (reconstruction/unmapped/support/TreeKey1115b0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// TreeKey12ff8f0: GUESS(low) STANDIN
#pragma once

#include <set>

struct TreeKey12ff8f0 {
    int value;
    bool operator<(const TreeKey12ff8f0& a_rhs) const { return value < a_rhs.value; }
};
