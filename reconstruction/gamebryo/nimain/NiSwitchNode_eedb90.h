// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSwitchNode, NiSwitchNode::UpdateControllers: CRASHLOGGER_PDB(59818@2026.10.24)
// flags, index: GUESS(low)
#pragma once

#include <cstdint>
#include "NiNode.h"

class NiSwitchNode : public NiNode
{
public:
    void UpdateControllers(NiUpdateData& a_data) override;  // compared: 0xeedb90

    std::uint16_t flags;      // 128
    std::uint8_t  unk12A[2];
    std::int32_t  index;      // 12C
    std::uint8_t  unk130[0x20];
};
static_assert(sizeof(NiSwitchNode) == 0x150, "NiSwitchNode size");
