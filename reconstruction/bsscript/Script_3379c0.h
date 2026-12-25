// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// Adapted bodies: none in this file. The included Actor_3308c0.h discloses ActorState::IsUnconscious and Actor::IsGuard, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// kSneaking: GUESS(low); mask for the bit that NG names ActorState1::sneaking.
// g_fmt1837de8, g_fmt1837df8: GUESS(low)
// g_double1829418: GUESS(low); existing tree spelling.
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "Script_3367a0.h"

extern const double g_double1829418;

constexpr std::uint16_t kSneaking = 0x0200;

extern const char g_fmt1837de8[];
extern const char g_fmt1837df8[];
