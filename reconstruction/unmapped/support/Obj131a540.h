// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586a0 (reconstruction/unmapped/support/Obj12586a0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj131a540, Function131a540, Report12586a0, s_enabled131a540, s_level131a540, s_tag131a540: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern bool          s_enabled131a540;
extern std::uint32_t s_level131a540;
extern const char    s_tag131a540[];
void Report12586a0(std::uint32_t a_channel, std::uint32_t a_level, const char* a_tag, const char* a_format, va_list a_args);

class Obj131a540
{
public:
    static void Function131a540(std::uint32_t a_channel, const char* a_format, ...);
};
