// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG@b93280e for VPrint and GetSingleton).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleLog, Function90f1b0: GUESS(low)
// ConsoleLog::VPrint: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); same member as NG RE::ConsoleLog::VPrint.
// ConsoleLog::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG reads the singleton pointer the same way.
#pragma once

#include <cstdarg>
#include <cstdint>

class ConsoleLog
{
public:
    static ConsoleLog* GetSingleton();
    std::int32_t Function90f1b0(const char* a_fmt, ...);                 // 0x90f1b0
    std::int32_t VPrint(const char* a_fmt, std::va_list a_args);         // helper, offset unknown
};
