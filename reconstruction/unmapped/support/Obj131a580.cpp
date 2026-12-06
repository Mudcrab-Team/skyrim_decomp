// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586e0 (reconstruction/unmapped/support/Obj12586e0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x131a580 Obj131a580::Function131a580
// CI hash: 0x131a580 ?Function131a580@Obj131a580@@SAXIPEBDZZ
// Adapted bodies: none.
#include "Obj131a580.h"

// Reports the formatted message under the fixed tag.
void Obj131a580::Function131a580(std::uint32_t a_channel, const char* a_format, ...)
{
    va_list args;
    va_start(args, a_format);
    Report12586e0(a_channel, s_tag131a580, a_format, args);
    va_end(args);
}
