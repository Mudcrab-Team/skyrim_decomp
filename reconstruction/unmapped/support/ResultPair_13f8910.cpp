// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x13f8910 ResultPair::CopyAll
// CI hash: 0x13f8910 ?CopyAll@ResultPair@@SAPEAU1@PEAU1@00@Z
// Adapted bodies: none
#include "ResultPair_13f8910.h"

#include <memory>

// Copies a run of results into new storage.
ResultPair* ResultPair::CopyAll(ResultPair* a_first, ResultPair* a_last, ResultPair* a_target)
{
    return std::uninitialized_copy(a_first, a_last, a_target);
}
