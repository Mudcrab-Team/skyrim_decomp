// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92f9b0 GiftMenu::Function92f9b0
// Adapted bodies: none
#include "GiftMenu.h"

extern void* g_inventory3DManager;
void* Function905370(void* a_item);
void Function93ddd0(void* a_manager, void* a_item);
void Function93e1c0(void* a_manager);

void GiftMenu::Function92f9b0()
{
    if (field18 == nullptr) {
        return;
    }
    if (field28->linked != 0) {
        void* item = Function905370(*reinterpret_cast<void**>(static_cast<std::uint8_t*>(field18) + 0x48));
        if (item != nullptr) {
            Function93ddd0(g_inventory3DManager, item);
        }
        return;
    }
    Function93e1c0(g_inventory3DManager);
}
