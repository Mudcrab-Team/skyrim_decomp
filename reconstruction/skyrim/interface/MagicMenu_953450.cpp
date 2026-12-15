// Source exposure: mixed (community declarations: CommonLibSSE-NG and the Address Library database; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x953450 MagicMenu::Function953450
// Adapted bodies: none
#include "MagicMenu_953450.h"

void MagicMenu::Function953450(const FxDelegateArgs& a_callArgs)
{
    MagicMenu* const menu = a_callArgs._handler;
    if (menu->unk60 && a_callArgs._numArgs > 0 && a_callArgs._args[0].IsNumber()) {
        const double handPick = a_callArgs._args[0].GetNumber();
        if (handPick == 0.0) {
            menu->ApplyEquipHand(BGSDefaultObjectManager::GetRightHandEquip());
        } else if (handPick == 1.0) {
            menu->ApplyEquipHand(BGSDefaultObjectManager::GetLeftHandEquip());
        }
    } else {
        menu->ApplyEquipHand(nullptr);
    }
}
