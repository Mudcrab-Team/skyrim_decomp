// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586a0 (reconstruction/unmapped/support/Obj12586a0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj12d7c70, Function12d7c70, Report12586a0, s_enabled12d7c70, s_level12d7c70, s_tag12d7c70: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern bool          s_enabled12d7c70;
extern std::uint32_t s_level12d7c70;
extern const char    s_tag12d7c70[];
void Report12586a0(std::uint32_t a_channel, std::uint32_t a_level, const char* a_tag, const char* a_format, va_list a_args);

class Obj12d7c70
{
public:
    static void Function12d7c70(std::uint32_t a_channel, const char* a_format, ...);
};
