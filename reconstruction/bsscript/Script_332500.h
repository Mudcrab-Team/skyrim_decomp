// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// ActorCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_fmt1837238: GUESS(low)
// AsActor: GUESS(low)
// a_thisObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/actors/Actor_674b70.h"
#include "../skyrim_shared/actors/Character_6744d0.h"

constexpr auto ActorCharacter = static_cast<FormType>(0x3E);
inline const Actor* AsActor(const TESObjectREFR* a_thisObj)
{
    return a_thisObj->formType == ActorCharacter ? static_cast<const Actor*>(a_thisObj) : nullptr;
}

extern const char g_fmt1837238[];
