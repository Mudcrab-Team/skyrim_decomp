// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0x991430 UISaveLoadManager_991430::LoadSave
// Adapted bodies: none.
#include "UISaveLoadManager_991430.h"

// Slot zero asks for a new save; any other slot loads the entry it names, counted from the end of the list.
void UISaveLoadManager_991430::LoadSave(void*, const CallArgs_991430& a_callArgs)
{
    const double slot = a_callArgs.args[0].GetNumber();
    if (slot == 0.0) {
        g_saveLoadManager_3223e60->RequestSave_6227f0(kNewSaveDevice_991430, 0, nullptr);
        return;
    }
    const std::uint32_t index = static_cast<std::uint32_t>(slot - 1.0);
    if (index < g_saveLoadManager_3223e60->GetSaves_6239f0()->size) {
        const std::uint32_t count = g_saveLoadManager_3223e60->GetSaves_6239f0()->size;
        if (SaveEntry_991430* entry = g_saveLoadManager_3223e60->GetSaves_6239f0()->data[count - index - 1]) {
            entry->Load_6145c0();
        }
    }
}
