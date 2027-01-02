// Source exposure: mixed (the pinned image listing; type names in the pinned image through the included FixedString_1349f30.h).
// Code origin: written from scratch for this repository; uses bnet::impl::FixedString and bnet::impl::StdAllocator from reconstruction/unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// bnet::impl::FixedString, bnet::impl::StdAllocator: declared and labelled in the included FixedString_1349f30.h
// Function141eb40, InlineText_141eb40, StringSpan_141eb40, g_logChannelA_141eb40, g_logChannelB_141eb40, g_searchKey_141eb40, g_errArg_141eb40, g_errFmt_141eb40, g_fmtLarge_141eb40, g_fmtSmall_141eb40, g_fmtNoLimit_141eb40, IsLoggingEnabled_141eb40, GetLogLevel_141eb40, IsLogSuppressed_141eb40, ShouldEchoLog_141eb40, FindSubstr_141eb40, FindChar_141eb40, LogErrPrimary_141eb40, LogErrEcho_141eb40, LogMsgPrimary_141eb40, LogMsgEcho_141eb40: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "FixedString_1349f30.h"

extern std::int32_t g_logChannelA_141eb40;
extern std::int32_t g_logChannelB_141eb40;
extern const char g_searchKey_141eb40[];
extern const char g_errArg_141eb40[];
extern const char g_errFmt_141eb40[];
extern const char g_fmtLarge_141eb40[];
extern const char g_fmtSmall_141eb40[];
extern const char g_fmtNoLimit_141eb40[];

bool IsLoggingEnabled_141eb40();                                           // callee: 0x128c380
std::int32_t GetLogLevel_141eb40(std::int32_t a_channel);                  // callee: 0x128c340
bool IsLogSuppressed_141eb40(std::int32_t a_channel, std::int32_t a_lvl);  // callee: 0x128c360
bool ShouldEchoLog_141eb40(std::int32_t a_lvl, std::int32_t a_channel);    // callee: 0x128c1a0
const char* FindSubstr_141eb40(const char* a_str, const char* a_sub);      // callee: 0x128eea0
char* FindChar_141eb40(const char* a_str, char a_ch, bool a_reverse);      // callee: 0x128ee70
void LogErrPrimary_141eb40(std::uint32_t a_lvl, const char* a_fmt, ...);   // callee: 0x12586a0
void LogErrEcho_141eb40(std::uint32_t a_lvl, const char* a_fmt, ...);      // callee: 0x12586e0
void LogMsgPrimary_141eb40(std::uint32_t a_lvl, const char* a_fmt, ...);   // callee: 0x12f8170
void LogMsgEcho_141eb40(std::uint32_t a_lvl, const char* a_fmt, ...);      // callee: 0x12f81e0

using InlineText_141eb40 = bnet::impl::FixedString<0x800, 1, 1, bnet::impl::StdAllocator<char>>;
static_assert(sizeof(InlineText_141eb40) == 0x820, "InlineText_141eb40 size");

struct StringSpan_141eb40
{
    const char* data;  // 0x00
    std::size_t size;  // 0x08
};

void Function141eb40(
    void* a_unused,
    std::uint16_t a_arg1,
    std::uint16_t a_arg2,
    std::size_t a_arg3,
    const StringSpan_141eb40* a_span);  // compared: 0x141eb40
