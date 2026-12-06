// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586e0 (reconstruction/unmapped/support/Obj12586e0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj131a580, Function131a580, Report12586e0, s_tag131a580: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern const char s_tag131a580[];
void Report12586e0(std::uint32_t a_channel, const char* a_tag, const char* a_format, va_list a_args);

class Obj131a580
{
public:
    static void Function131a580(std::uint32_t a_channel, const char* a_format, ...);
};
