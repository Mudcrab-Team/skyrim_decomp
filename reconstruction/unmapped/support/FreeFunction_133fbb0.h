// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/FreeFunction_133f2a0.h, labelled there).
// Code origin: written from the pinned image listing; the end with the log lines is adapted from unmapped/support/FreeFunction_133f2a0.cpp of this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function133fbb0, Function1341550, kLogFmt_1af0c78, a_httpStatus, a_platformCode, a_text, error: GUESS(low); the merged FreeFunction_1340070.h and FreeFunction_133ff40.h declare 0x1341550 with fewer arguments
// Function1341ed0, kSentinelError133f2a0, kLogLevel133f2a0, gLogChannel_20d5040, LogConsole_12d7c70, LogSink_12d7cb0: from FreeFunction_133f2a0.h, labelled there
// LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0: from unmapped/wrappers/NullCheckedLogForwarders.h, labelled there
// Adapted bodies: the log lines and the return after them, from Function133f2a0 (unmapped/support/FreeFunction_133f2a0.cpp, this project, CC0-1.0).
#pragma once

#include <cstdint>

#include "FreeFunction_133f2a0.h"

// The line for a code that nothing here translates.
extern const char kLogFmt_1af0c78[];  // data at 0x1af0c78

// Second lookup, for the platform codes that Function133fbb0 does not know itself.
std::uint64_t Function1341550(std::int32_t a_httpStatus, std::int32_t a_platformCode);  // callee at 0x1341550

// Translates an HTTP status and platform code into a service error code. A code that neither lookup knows is logged,
// unless the status is a server error.
std::uint64_t Function133fbb0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const char* a_text);  // compared: 0x133fbb0
