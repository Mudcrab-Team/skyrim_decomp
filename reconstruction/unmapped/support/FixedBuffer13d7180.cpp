// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x13a06d0 (reconstruction/unmapped/support/FixedBuffer13a06d0.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: CC0-1.0
// 0x13d7180 FixedBuffer13d7180::Format
// CI hash: 0x13d7180 ?Format@FixedBuffer13d7180@@QEAAAEAU1@PEBDZZ
// Adapted bodies: none
#include <cstdarg>
#include "FixedBuffer13d7180.h"

// Formats a variadic string into a 2000-byte inline buffer, clamping length at 1999 on truncation.
FixedBuffer13d7180& FixedBuffer13d7180::Format(const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    FormatV(a_fmt, args);
    va_end(args);
    return *this;
}
