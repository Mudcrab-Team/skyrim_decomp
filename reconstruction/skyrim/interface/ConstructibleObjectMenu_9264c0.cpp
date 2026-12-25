// Source exposure: mixed (community headers; sibling decompilation code through GFxValue_923860.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9264c0 CraftingSubMenus::ConstructibleObjectMenu::SetDescription
// CI hash: 0x9264c0 ?SetDescription@ConstructibleObjectMenu@CraftingSubMenus@@QEAAXPEBD@Z
// description: GUESS(low)
// Adapted bodies: none
#include "ConstructibleObjectMenu_9264c0.h"

// Shows a_text in the menu's description field.
void CraftingSubMenus::ConstructibleObjectMenu::SetDescription(const char* a_text)
{
    GFxValue description;
    if (craftingMenu.GetMember(g_text1973a30, &description)) {
        description.SetMember(g_text18eecd4, GFxValue(a_text));
    }
}
