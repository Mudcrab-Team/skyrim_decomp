// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x956600 MagicMenu::~MagicMenu
#include "MagicMenu.h"
MagicMenu::MagicMenu() {}
MagicMenu::~MagicMenu() { InventoryManager->readyForRender=1; DecrementMenuBlur(BlurManager); PopMenuHUD("InventoryMode"); FinishMagicMenu(MenuState,true); }

