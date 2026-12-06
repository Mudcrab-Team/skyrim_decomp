// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586a0 (reconstruction/unmapped/support/Obj12586a0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x12d7c70 Obj12d7c70::Function12d7c70
// CI hash: 0x12d7c70 ?Function12d7c70@Obj12d7c70@@SAXIPEBDZZ
// Adapted bodies: none.
#include "Obj12d7c70.h"

// Reports the formatted message at the current level under the fixed tag, while reporting is on.
void Obj12d7c70::Function12d7c70(std::uint32_t a_channel, const char* a_format, ...)
{
    if (s_enabled12d7c70) {
        va_list args;
        va_start(args, a_format);
        Report12586a0(a_channel, s_level12d7c70, s_tag12d7c70, a_format, args);
        va_end(args);
    }
}
