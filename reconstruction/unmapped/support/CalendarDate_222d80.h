// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x222e80 (reconstruction/unmapped/support/FreeFunction_222e80.cpp).
// SPDX-License-Identifier: CC0-1.0
// CalendarDate_222d80, CalendarDate_222d80::GetPosition, CalendarDate_222d80::Locate, CalendarDate_222d80::dayOfYear, a_dayOfYear: GUESS(low)
#pragma once

#include <cstdint>

#include "unmapped/support/FreeFunction_222e80.h"

// A day of the year that can say which month it falls in and how far into that month it is.
class CalendarDate_222d80
{
public:
    Position222e80        GetPosition() const;                       // compared: 0x222d80
    static Position222e80 Locate(std::uint16_t a_dayOfYear);  // compared: 0x2235f0

    std::uint16_t dayOfYear;  // 00
};
