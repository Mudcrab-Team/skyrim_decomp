// Source exposure: mixed (community headers; sibling decompilation code through GFxValue_923860.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x923860 CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::SetData
// CI hash: 0x923860 ?SetData@ItemChangeEntry@EnchantConstructMenu@CraftingSubMenus@@UEAAXPEAVGFxValue@@@Z
// Adapted bodies: none
#include "ItemChangeEntry_923860.h"

// Fills the row's text and its item count.
void CraftingSubMenus::EnchantConstructMenu::ItemChangeEntry::SetData(GFxValue* a_value)
{
    a_value->SetMember(g_text18eecd4, GFxValue(GetName()));
    a_value->SetMember(g_text196f660, GFxValue(static_cast<double>(data->GetCountDelta())));
}
