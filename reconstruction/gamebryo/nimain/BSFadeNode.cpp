// Code origin: names and declarations from CharmedBaryon/CommonLibSSE-NG b93280e (MIT); bodies written from the listing of the pinned image
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image; sibling decompilation code from the Fallout 3 sibling).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: TestBit matches momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0).
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// 0x106b550 BSFadeNode::UpdateCollisionObject
// 0x14e5a20 BSFadeNode::ctor
// 0x14e6a10 BSFadeNode::Function14e6a10
// 0x14e68f0 BSFadeNode::Function14e68f0
// CI hash: 0x14e68f0 ?Function14e68f0@BSFadeNode@@QEBA_NPEBUNiCameraView@@M@Z
#include "BSFadeNode.h"
#include <cmath>

void BSFadeNode::UpdateCollisionObject(bool a_arg)
{
    const std::uint32_t state = a_arg ^ 1;
    SetCollisionState(state);
}

BSFadeNode::BSFadeNode() :
    NiNode(0)
{
    InitRuntimeData();
}

void BSFadeNode::Function14e6a10(std::uint8_t a_value)
{
    unk153 &= 0xf0;
    unk153 |= a_value & 0x0f;
}

// Test one bit of a flags word.
static inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Determine whether the fade node is within its scaled camera fade distance.
bool BSFadeNode::Function14e68f0(const NiCameraView* a_camera, float a_scale) const
{
    bool visible = true;
    const auto* selfState = reinterpret_cast<const NiAVObjectState*>(unknown30);
    if (!TestBit(selfState->flags, 15)) {
        float lodAdjust = a_camera->lodAdjust;
        const std::uint8_t lodType = unk153 & 0x0f;
        if (lodType == 3 || lodType == 9) {
            lodAdjust /= g_lodMultipliers[unk153 & 0x0f];
        }

        const auto* camState = reinterpret_cast<const NiAVObjectState*>(a_camera->unknown30);
        const float dx = selfState->worldTranslate[0] - camState->worldTranslate[0];
        const float dy = selfState->worldTranslate[1] - camState->worldTranslate[1];
        const float dz = selfState->worldTranslate[2] - camState->worldTranslate[2];
        float dist = std::sqrtf(dx * dx + dy * dy + dz * dz) * a_scale;
        if (dist < 0.0f) {
            dist = 0.0f;
        }
        if (dist * lodAdjust > g_fadeMult * unk12C) {
            visible = false;
        }
    }
    return visible;
}
