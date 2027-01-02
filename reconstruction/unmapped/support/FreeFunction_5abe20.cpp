// Source exposure: mixed (community declarations, sibling game-code names/bodies and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; Entry_5abe20 follows Obj608210_608210.h and ContentKey_5abe20 follows Owner5936a0_593c60.h and Owner_a6aac0.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5abe20 Function5abe20
// Adapted bodies: none.
#include "FreeFunction_5abe20.h"

// Updates enabled state across installed content entries, optionally filtering via IsUnk_5abe20.
void Function5abe20(bool a_enable, bool a_filter)
{
    EntryArray_5abe20 entries;
    if (g_installedContent_3210eb0->Function608210(entries) != 0) {
        for (std::uint32_t i = 0; i < entries.iSize; ++i) {
            ContentKey_5abe20 key(entries[i].part);
            if (Function125b1d0(key)) {
                MarketplaceFile_5abe20* const file = Function5869a0(&key);
                if (file && file->Function589680()) {
                    continue;
                }
            }

            bool shouldUpdate = true;
            if (a_filter) {
                if (!IsUnk_5abe20(key)) {
                    shouldUpdate = false;
                }
            }

            if (shouldUpdate) {
                const std::uint32_t result = g_loadOrderMgr_21a36f8->Functiona690f0(key, a_enable);
                if (Function125b1d0(key) && result == 0 && !Function15c1d80()) {
                    key.Function589070(a_enable);
                }
                if (g_notify_3211180) {
                    g_notify_3211180->Function57f9f0();
                }
            }
        }
    }
}
