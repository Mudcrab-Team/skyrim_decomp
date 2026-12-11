// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// ConditionFormType: GUESS(low); existing namespace for condition form types.
// Reference, PlacedHazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FormType names used as local range bounds.
// g_fmt1837370: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/refs/TESObjectREFR.h"

namespace ConditionFormType
{
    constexpr auto Reference = static_cast<std::uint8_t>(0x3D);
    constexpr auto PlacedHazard = static_cast<std::uint8_t>(0x46);
}

extern const char g_fmt1837370[];
