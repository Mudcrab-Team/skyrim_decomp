// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12eed0 Obj12eed0::Function12eed0
// CI hash: 0x12eed0 ?Function12eed0@Obj12eed0@@QEBAPEAI_K@Z
// Adapted bodies: none.
#include "Obj12eed0.h"

// Returns the address of one 4-byte entry.
std::uint32_t* Obj12eed0::Function12eed0(std::uint64_t a_index) const
{
    return unk00 + a_index;
}
