// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x5aafa0 Function5aafa0
// Adapted bodies: none.
// items, record, allEnabled, item, enabled: GUESS(low)
#include "FreeFunction_5aafa0.h"

// Enables or disables all mod items belonging to a_mod (either its bundle members or collected items),
// updates per-item state and UI on change, and updates the bundle state when applicable.
void Function5aafa0(const ModItem5aafa0* a_mod, bool a_enable)
{
    ScrapArray5aafa0       items;
    ModRecord5aafa0* const record = LookupMod_5869a0(a_mod);
    if (record && record->IsBundle()) {
        for (const ModItem5aafa0 item : record->items) {
            items.Add(item);
        }
    } else {
        CollectModItems_5ad990(&items, a_mod);
    }

    bool allEnabled = true;
    if (!items.empty()) {
        for (const ModItem5aafa0 item : items) {
            bool enabled = g_modManager21a36f8->IsEnabled(item);
            if (enabled != a_enable) {
                if (g_modManager21a36f8->SetEnabled(item, a_enable) == 0) {
                    UpdateModState_589070(&item, a_enable);
                    if (g_modUI3211180) {
                        g_modUI3211180->Refresh();
                    }
                    enabled = a_enable;
                }
            }
            allEnabled &= enabled;
        }
    }

    if (record && record->IsBundle()) {
        UpdateModState_589070(a_mod, allEnabled);
    }
}
