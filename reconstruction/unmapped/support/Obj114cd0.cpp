// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x114cd0 Obj114cd0::Function114cd0
// CI hash: 0x114cd0 ?Function114cd0@Obj114cd0@@QEBA_K_K0@Z
// Adapted bodies: none.
#include "Obj114cd0.h"

// Limits a count to the characters after an offset.
std::uint64_t Obj114cd0::Function114cd0(std::uint64_t a_offset, std::uint64_t a_count) const
{
    return size - a_offset < a_count ? size - a_offset : a_count;
}
