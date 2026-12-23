// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe776c0 Obje776c0::Functione776c0
// CI hash: 0xe776c0 ?Functione776c0@Obje776c0@@QEBA_NI@Z
// Adapted bodies: none.
#include "Obje776c0.h"

// Whether the stored position comes before another.
bool Obje776c0::Functione776c0(std::uint32_t a_position) const
{
    return static_cast<std::int32_t>(unk28 - a_position) < 0;
}
