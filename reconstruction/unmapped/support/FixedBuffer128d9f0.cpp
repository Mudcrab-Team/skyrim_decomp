// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x128d9f0 FixedBuffer128d9f0::Format
// Adapted bodies: none
#include <cstdarg>
#include "FixedBuffer128d9f0.h"

// Formats a variadic string into a 100-byte inline buffer, clamping length at 99 on truncation.
FixedBuffer128d9f0& FixedBuffer128d9f0::Format(const char* a_fmt, ...)
{
    std::va_list args;
    va_start(args, a_fmt);
    FormatV(a_fmt, args);
    va_end(args);
    return *this;
}