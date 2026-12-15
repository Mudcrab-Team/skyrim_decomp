// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x93e620 Inventory3DManager::ProcessMouseMove
// Adapted bodies: none
#include "Inventory3DManager_93e620.h"

bool Inventory3DManager::ProcessMouseMove(MouseMoveEvent* a_event)
{
    if (g_inventoryMouseFlag) {
        float scale = g_mouseScaleConst * g_deltaTime;
        float pair[2];
        pair[0] = -(float)a_event->unk28 * scale;
        pair[1] = (float)a_event->unk2c * scale;
        g_mouseScaleSingleton->Function7aeba0(pair);
        Function93f1c0(pair);
        return true;
    }
    return false;
}
