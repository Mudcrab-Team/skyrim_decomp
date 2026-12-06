// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x12586a0 (reconstruction/unmapped/support/Obj12586a0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Obj128e770, Function128e770, Report12586a0, s_enabled128e770, s_level128e770, s_tag128e770: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdarg>
#include <cstdint>

extern bool          s_enabled128e770;
extern std::uint32_t s_level128e770;
extern const char    s_tag128e770[];
void Report12586a0(std::uint32_t a_channel, std::uint32_t a_level, const char* a_tag, const char* a_format, va_list a_args);

class Obj128e770
{
public:
    static void Function128e770(std::uint32_t a_channel, const char* a_format, ...);
};
