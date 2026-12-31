// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Functionb2a400, g_keycode_b2a400, g_invalidKeyMsg_b2a400, g_expiredKeyMsg_b2a400, ReportKeyError_b2a400, GetCurrentTimestamp_b2a400: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_keycode_b2a400[];
extern const char g_invalidKeyMsg_b2a400[];
extern const char g_expiredKeyMsg_b2a400[];

void ReportKeyError_b2a400(const char* a_message);
std::int64_t GetCurrentTimestamp_b2a400();

std::int32_t Functionb2a400(bool* a_outValid);  // compared: 0xb2a400
