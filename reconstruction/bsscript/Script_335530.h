// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// ProcessLists: STANDIN SYMBOLS(tesv-2013-map)
// ProcessLists::IsCrimeinGlobalCrimeList: SYMBOLS(tesv-2013-map)
// processLists: GUESS(low); existing tree spelling for the process lists singleton.
// PackageNS, CRIME_TYPES, CRIME_TYPE, kNone, kUnused: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reference, PlacedHazard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); FormType names used as range bounds.
// ConditionFormType, g_fmt18378d8: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "Script_330e90.h"

namespace ConditionFormType
{
    constexpr auto Reference = static_cast<std::uint8_t>(0x3D);
    constexpr auto PlacedHazard = static_cast<std::uint8_t>(0x46);
}

namespace PackageNS
{
    struct CRIME_TYPES
    {
        enum CRIME_TYPE : std::uint32_t
        {
            kNone = static_cast<std::uint32_t>(-1),
            kUnused = 6
        };
    };

    using CRIME_TYPE = CRIME_TYPES::CRIME_TYPE;
}

class ProcessLists
{
public:
    bool IsCrimeinGlobalCrimeList(Actor*, TESObjectREFR*, Actor*, PackageNS::CRIME_TYPE, TESForm*, std::uint32_t);
};

extern ProcessLists* processLists;
extern const char g_fmt18378d8[];
