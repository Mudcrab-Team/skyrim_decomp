// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/FreeFunction_133f2a0.h, labelled there).
// Code origin: written from the pinned image listing; the end with the log lines is adapted from unmapped/support/FreeFunction_133f2a0.cpp of this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x133fbb0 Function133fbb0
// CI hash: 0x133fbb0 ?Function133fbb0@@YA_KHHPEBD@Z
// Adapted bodies: the log lines and the return after them, from Function133f2a0 (unmapped/support/FreeFunction_133f2a0.cpp, this project, CC0-1.0).
#include "FreeFunction_133fbb0.h"

// Translates an HTTP status and platform code into a service error code. A code that neither lookup knows is logged,
// unless the status is a server error.
std::uint64_t Function133fbb0(std::int32_t a_httpStatus, std::int32_t a_platformCode, const char* a_text)
{
    std::uint64_t error = kSentinelError133f2a0;
    switch (a_platformCode) {
    case 5:
    case 12040:
    case 100001:
        error = 0x0002000000000005ULL;
        break;
    case 5001:
        switch (a_httpStatus) {
        case 400:
            error = 0x0001000000000001ULL;
            break;
        case 403:
            error = 0x0010000000000008ULL;
            break;
        }
        break;
    case 13099:
        error = 0x0010000000000001ULL;
        break;
    case 100003:
    case 100012:
    case 100112:
    case 100212:
    case 100312:
        error = 0x0010000000000002ULL;
        break;
    case 100019:
        error = 0x0010000000000009ULL;
        break;
    case 100103:
    case 100201:
    case 100301:
    case 100501:
        error = 0x0002000000000005ULL;
        break;
    case 100106:
        error = 0x0010000000000003ULL;
        break;
    case 100203:
        error = 0x0010000000000005ULL;
        break;
    case 100204:
        error = 0x0010000000000006ULL;
        break;
    case 100309:
        error = 0x0010000000000004ULL;
        break;
    case 100901:
        error = 0x0002000000000018ULL;
        break;
    }

    if (error == kSentinelError133f2a0) {
        error = Function1341550(a_httpStatus, a_platformCode);
    }
    if (error != kSentinelError133f2a0) {
        return error;
    }

    if (a_httpStatus < 500) {
        if (!LogFilter_128c360(gLogChannel_20d5040, kLogLevel133f2a0)) {
            if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5040) <= kLogLevel133f2a0) {
                LogConsole_12d7c70(kLogLevel133f2a0, kLogFmt_1af0c78, a_httpStatus, a_platformCode);
            }
            if (LogSinkEn_128c1a0(kLogLevel133f2a0, gLogChannel_20d5040)) {
                LogSink_12d7cb0(kLogLevel133f2a0, kLogFmt_1af0c78, a_httpStatus, a_platformCode);
            }
        }
    }

    return Function1341ed0(a_httpStatus, a_platformCode, a_text);
}
