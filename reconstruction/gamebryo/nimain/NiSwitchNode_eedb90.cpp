// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeedb90 NiSwitchNode::UpdateControllers
// Adapted bodies: none
#include "NiSwitchNode_eedb90.h"

// Updates every controller and the active child, falling back to the node update when there is no active child.
void NiSwitchNode::UpdateControllers(NiUpdateData& a_data)
{
    if ((flags & 1) != 0) {
        if (index >= 0) {
            if ((a_data.flags & 1) != 0) {
                for (NiTimeController* controller = controllers; controller; controller = controller->next) {
                    controller->Update(a_data);
                }
            }
            NiAVObject* active = children._data[static_cast<std::uint32_t>(index)];
            if (active) {
                active->UpdateControllers(a_data);
            }
        }
        return;
    }
    NiNode::UpdateControllers(a_data);
}
