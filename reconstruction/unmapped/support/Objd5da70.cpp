// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd5da70 Objd5da70::Functiond5da70
// CI hash: 0xd5da70 ?Functiond5da70@Objd5da70@@SAHHPEBULimitd5da70@@@Z
// Adapted bodies: none.
#include "Objd5da70.h"

// Whether a value is below the limit of an object.
std::int32_t Objd5da70::Functiond5da70(std::int32_t a_value, const Limitd5da70* a_limit)
{
    return a_value < a_limit->unk14;
}
