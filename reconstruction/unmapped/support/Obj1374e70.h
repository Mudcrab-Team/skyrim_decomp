// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586e0 (reconstruction/unmapped/support/Obj12586e0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj1374e70, Function1374e70, Report1374e70, s_tag1374e70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern const char s_tag1374e70[];
void Report1374e70(std::uint32_t a_channel, const char* a_tag, const char* a_format, va_list a_args);

class Obj1374e70
{
public:
    static void Function1374e70(std::uint32_t a_channel, const char* a_format, ...);
};
