// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x333650 Script::GetInSameCellConditionFunction
// Script::GetInSameCellConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetInSameCell. The 2013 map names the Script static GetInSameCellConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// other, form, type, offset, range, cell, otherCell, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333650.h"

// Tests whether the two references have the same parent cell.
bool Script::GetInSameCellConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    TESObjectREFR* other = nullptr;
    auto* form = static_cast<TESForm*>(a_param1);
    if (form)
    {
        const auto type = static_cast<std::uint8_t>(form->formType);
        const auto offset = static_cast<std::uint8_t>(type - ConditionFormType::Reference);
        constexpr auto range = ConditionFormType::PlacedHazard - ConditionFormType::Reference;
        if (offset <= range)
        {
            other = static_cast<TESObjectREFR*>(a_param1);
        }
    }
    const auto* cell = a_thisObj ? a_thisObj->parentCell : nullptr;
    const auto* otherCell = other ? other->parentCell : nullptr;
    double value = 0.0;
    if (cell && otherCell && cell == otherCell)
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837370, value);
    }
    return true;
}
