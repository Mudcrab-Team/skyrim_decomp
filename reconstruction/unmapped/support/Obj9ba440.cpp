// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba440 Obj9ba440::Function9ba440
// CI hash: 0x9ba440 ?Function9ba440@Obj9ba440@@SA_KGI@Z
// Adapted bodies: none.
#include "Obj9ba440.h"

// Joins a 16-bit type and a 32-bit number in one 64-bit value.
std::uint64_t Obj9ba440::Function9ba440(std::uint16_t a_type, std::uint32_t a_id)
{
    return (static_cast<std::uint64_t>(a_type) << 32) | a_id;
}
