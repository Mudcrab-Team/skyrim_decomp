// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// kWeather, kFormList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function320140: GUESS(low)
// g_fmt18372d8: GUESS(low)
#pragma once

#include "Script_330e90.h"
#include "../skyrim_shared/conditions/Script.h"

constexpr auto kWeather = static_cast<FormType>(0x36);
constexpr auto kFormList = static_cast<FormType>(0x5B);

std::int32_t Function320140(void*, const TESWeather*);
extern const char g_fmt18372d8[];
