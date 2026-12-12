// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xb7bd90 Objb7bd90::Functionb7bd90
// CI hash: 0xb7bd90 ?Functionb7bd90@Objb7bd90@@QEBAPEAUPtrAb7bd90@@PEAUDataAb7bd90@@E@Z
// Adapted bodies: none.
#include "Objb7bd90.h"

PtrAb7bd90* Objb7bd90::Functionb7bd90(DataAb7bd90* a_arg1, std::uint8_t a_arg2) const
{
    const auto value = a_arg1->unk60;
    value->unk22 |= a_arg2;
    return value;
}
