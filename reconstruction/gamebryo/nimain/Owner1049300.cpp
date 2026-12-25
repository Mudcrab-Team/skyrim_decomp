// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x404e40 (gamebryo/nimain/NiAVObject_404e40): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x1049300 Owner1049300::Function1049300
#include "Owner1049300.h"

namespace
{
    constexpr float kHavokScale = 0.0142875f;
}

// guess: same compiled code as matched 0x404e40 apart from relocated fields; its role here is not established.
void Owner1049300::Function1049300(const NiPoint3& a_velocity)
{
    HavokVector404e40 scaled;
    scaled.x = a_velocity.x * kHavokScale;
    scaled.y = a_velocity.y * kHavokScale;
    scaled.z = a_velocity.z * kHavokScale;
    scaled.w = 0.0f;
    Function0404d20(scaled);
}
