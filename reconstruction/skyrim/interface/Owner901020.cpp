// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x92f670 (skyrim/interface/GiftMenu_92f670): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x901020 Owner901020::Function901020
// CI hash: 0x901020 ?Function901020@Owner901020@@QEAAXXZ
#include "Owner901020.h"

// Displays the menu's Scaleform movie and renders the 3D inventory preview when a movie is present.
void Owner901020::Function901020()
{
	if (uiMovie) {
		uiMovie->Display();
		Inventory3DManager::s_singleton->Render();
	}
}
