// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x222e80 (reconstruction/unmapped/support/FreeFunction_222e80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x222d80 CalendarDate_222d80::GetPosition
// CI hash: 0x222d80 ?GetPosition@CalendarDate_222d80@@QEBA?AUPosition222e80@@XZ
// 0x2235f0 CalendarDate_222d80::Locate
// CI hash: 0x2235f0 ?Locate@CalendarDate_222d80@@SA?AUPosition222e80@@G@Z
// Adapted bodies: both compared bodies, from their twin 0x222e80 (reconstruction/unmapped/support/FreeFunction_222e80.cpp)
#include "CalendarDate_222d80.h"

// The month and the day of the month of the stored date.
Position222e80 CalendarDate_222d80::GetPosition() const
{
    return locate222e80(dayOfYear);
}

// The month and the day of the month of any day of the year.
Position222e80 CalendarDate_222d80::Locate(std::uint16_t a_dayOfYear)
{
    return locate222e80(a_dayOfYear);
}
