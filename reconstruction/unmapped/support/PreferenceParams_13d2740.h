// Source exposure: mixed (the pinned image listing and the texts it points to; the included merged headers, which label their own sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// version, platform, action, kPlatformUnnamed, IsEmptyText128eed0, BeginJsonPart1300ff0, AddJsonBool1327bf0: GUESS(low) STANDIN
// PreferenceParams_136eb50, BeginJsonObject, AddJsonText, EndJsonObject, Owner13d2850: GUESS(low) STANDIN; declared in the included headers
// kText_18eeea8, kText_1aed5a8, kText_1b0ab88, kText_184c348, kText_1b0ab94, kText_1b0aba0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "Owner13d2850_13d2850.h"
#include "PreferenceRequest_136eb50.h"
#include "RefreshSessionRequest1413ff0.h"

extern const char kText_18eeea8[];  // 0x18eeea8
extern const char kText_1aed5a8[];  // 0x1aed5a8
extern const char kText_1b0ab88[];  // 0x1b0ab88
extern const char kText_184c348[];  // 0x184c348
extern const char kText_1b0ab94[];  // 0x1b0ab94
extern const char kText_1b0aba0[];  // 0x1b0aba0

// guess: a platform number that has no name of its own to send.
constexpr std::uint64_t kPlatformUnnamed = 12;

bool IsEmptyText128eed0(const char* a_text);                                       // callee at 0x128eed0, declared only
void BeginJsonPart1300ff0(RequestBody* a_body, const char* a_name);                // callee at 0x1300ff0, declared only
void AddJsonBool1327bf0(RequestBody* a_body, const char* a_name, bool a_value);    // callee at 0x1327bf0, declared only
