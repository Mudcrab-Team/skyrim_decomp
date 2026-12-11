// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// Adapted bodies: none in this file. The included Actor_3308c0.h discloses ActorState::IsUnconscious and Actor::IsGuard, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// kSwimming: GUESS(low); mask for the bit that NG names ActorState1::swimming.
// g_fmt1837ab0: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/actors/Actor_3308c0.h"
#include "../skyrim_shared/forms/TESForm_2e3c90.h"

constexpr std::uint16_t kSwimming = 0x0400;
extern const char g_fmt1837ab0[];
