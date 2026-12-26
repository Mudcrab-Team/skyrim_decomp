// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x261fc0 (reconstruction/skyrim_shared/forms/BGSHazard.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSHazardData_261d70: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the data part of a hazard form, which the merged BGSHazard declares member by member
// limit, radius, lifetime, imageSpaceRadius, targetInterval, flags, spell, light, impactDataSet, sound: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSHazardData_261d70::Function261d70, hazardDefaultInterval261d70: GUESS(low)
#pragma once

#include <cstdint>

class SpellItem;
class TESObjectLIGH;
class BGSImpactDataSet;
class BGSSoundDescriptorForm;

extern float hazardDefaultInterval261d70;

struct BGSHazardData_261d70
{
    void Function261d70();

    std::uint32_t           limit;             // 00
    float                   radius;            // 04
    float                   lifetime;          // 08
    float                   imageSpaceRadius;  // 0C
    float                   targetInterval;    // 10
    std::uint32_t           flags;             // 14
    SpellItem*              spell;             // 18
    TESObjectLIGH*          light;             // 20
    BGSImpactDataSet*       impactDataSet;     // 28
    BGSSoundDescriptorForm* sound;             // 30
};
static_assert(sizeof(BGSHazardData_261d70) == 0x38, "hazard data size");
