// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Functionc28270, g_keycode_c28270, g_invalidKeyMsg_c28270, g_expiredKeyMsg_c28270, ReportKeyError_c28270, GetCurrentTimestamp_c28270: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_keycode_c28270[];
extern const char g_invalidKeyMsg_c28270[];
extern const char g_expiredKeyMsg_c28270[];

void ReportKeyError_c28270(const char* a_message);
std::int64_t GetCurrentTimestamp_c28270();

std::int32_t Functionc28270(bool* a_outValid);  // compared: 0xc28270
