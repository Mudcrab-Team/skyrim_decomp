// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// Functioncb9370, g_keycode_cb9370, g_invalidKeyMsg_cb9370, g_expiredKeyMsg_cb9370, ReportKeyError_cb9370, GetCurrentTimestamp_cb9370: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern const char g_keycode_cb9370[];
extern const char g_invalidKeyMsg_cb9370[];
extern const char g_expiredKeyMsg_cb9370[];

void ReportKeyError_cb9370(const char* a_message);
std::int64_t GetCurrentTimestamp_cb9370();

std::int32_t Functioncb9370(bool* a_outValid);  // compared: 0xcb9370
