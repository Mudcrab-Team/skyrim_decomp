// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x135a30 Obj135a30::Function135a30
// CI hash: 0x135a30 ?Function135a30@Obj135a30@@QEBAPEAI_K@Z
// Adapted bodies: none.
#include "Obj135a30.h"

// Returns the address of one 4-byte entry.
std::uint32_t* Obj135a30::Function135a30(std::uint64_t a_index) const
{
    return unk00 + a_index;
}
