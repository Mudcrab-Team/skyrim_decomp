// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// 0x9911b0 UISaveLoadManager_9911b0::SelectSave
// Adapted bodies: none.
#include "UISaveLoadManager_9911b0.h"

// Selects the save slot the script names, keeps its name and mode, and tells the menu when saving is ready.
void UISaveLoadManager_9911b0::SelectSave(void*, const CallArgs_9911b0& a_callArgs)
{
    g_uiSaveLoadManager_31e0140->pending = nullptr;
    const SaveSlot_9911b0 slot(static_cast<std::uint32_t>(a_callArgs.args[0].GetNumber()),
                               static_cast<std::uint32_t>(a_callArgs.args[1].GetNumber()));
    g_saveLoadManager_3223e60->SelectSlot_6245d0(&slot);
    const ScriptValue_9911b0* args = a_callArgs.args;
    UISaveLoadManager_9911b0* const manager = g_uiSaveLoadManager_31e0140;
    const double mode = args[4].GetNumber();
    manager->saveName.Assign_5759c0(args[3]);
    manager->selectMode = static_cast<std::uint8_t>(mode);
    if (GetSaveDataUtility_159a8d0()->IsReady_159aca0()) {
        SendMenuMessage_116ec00(g_uiSaveLoadManager_31e0140->menuName, 0, kMessageType_9911b0);
    }
}
