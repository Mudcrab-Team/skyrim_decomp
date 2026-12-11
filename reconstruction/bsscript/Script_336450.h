// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// kLocked: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsLockBroken: CRASHLOGGER_PDB(59818@2026.10.24)
// g_fmt1836f80: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "Script_3361e0.h"
#include <cstdint>
#include "../generated/crashlogger_pdb/types/REFR_LOCK.h"

constexpr std::uint8_t kLocked = 1u << 0;

extern const char g_fmt1836f80[];
bool IsLockBroken(REFR_LOCK*);
