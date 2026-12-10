// Source exposure: mixed (public CrashLogger metadata, pinned CommonLibSSE-NG declarations and private target analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original target reconstruction using existing engine declarations.
// GetCalcLevel and GetMultiplier: inherited public declarations; use as observed by the exact target comparator.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xa450f0 PapyrusObjectReference::CalculateEncounterLevel
// CI hash: 0xa450f0 ?CalculateEncounterLevel@PapyrusObjectReference@@SAIPEAVIVirtualMachine@BSScript@@IPEAVTESObjectREFR@@H@Z
#include "PapyrusObjectReference_a450f0.h"
#include "../../skyrim_shared/refs/TESObjectREFR.h"
#include "../../unmapped/support/ExtraLevCreaModifier184a50.h"

#include <cmath>

std::uint32_t PapyrusObjectReference::CalculateEncounterLevel(BSScript::IVirtualMachine*, std::uint32_t, TESObjectREFR* reference, std::int32_t difficulty)
{
    const auto level = static_cast<float>(reference->GetCalcLevel(false));
    const auto multiplier = ExtraLevCreaModifier184a50::GetMultiplier(difficulty);
    const auto result = std::floorf(level * multiplier);
    return static_cast<std::uint32_t>(result > 1.0F ? result : 1.0F);
}
