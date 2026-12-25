// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_fmt1837748: GUESS(low)
// ConditionFormType: GUESS(low); stand-in holder for NG FormType::ActorCharacter, missing from the shared TESForm.h.
#pragma once

#include "Script.h"
#include "../../../../reconstruction/skyrim_shared/actors/Actor_3308c0.h"
#include "../../../../reconstruction/skyrim_shared/actors/Character_675b90.h"


namespace ConditionFormType
{
    constexpr std::uint8_t ActorCharacter = 0x3E;
}
extern const char g_fmt1837748[];
