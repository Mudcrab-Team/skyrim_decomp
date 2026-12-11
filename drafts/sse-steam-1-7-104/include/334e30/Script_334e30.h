// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// ActorCharacter, kOut, kOutLeadIn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_fmt18377e0: GUESS(low)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter, missing from the shared TESForm.h.
#pragma once

#include "Script.h"
#include "../../../../reconstruction/skyrim_shared/actors/Actor_3308c0.h"

namespace ConditionFormType
{
    constexpr std::uint8_t ActorCharacter = 0x3E;
}
constexpr auto kOut = static_cast<KNOCK_STATE_ENUM>(3);
constexpr auto kOutLeadIn = static_cast<KNOCK_STATE_ENUM>(4);
extern const char g_fmt18377e0[];
