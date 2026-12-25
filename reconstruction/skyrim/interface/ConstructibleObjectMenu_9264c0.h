// Source exposure: mixed (community headers; sibling decompilation code through GFxValue_923860.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CraftingSubMenus, ConstructibleObjectMenu, craftingMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetDescription, a_text, unk00: GUESS(low)
#pragma once

#include "GFxValue_923860.h"

namespace CraftingSubMenus
{
    // The forge, the smelter and the other benches that build objects. Only the menu's script object is declared.
    class ConstructibleObjectMenu
    {
    public:
        void SetDescription(const char* a_text);  // compared: 0x9264c0

        std::uint8_t unk00[0x38];  // 00
        GFxValue     craftingMenu; // 38
    };
    static_assert(offsetof(ConstructibleObjectMenu, craftingMenu) == 0x38, "ConstructibleObjectMenu craftingMenu offset");
}
