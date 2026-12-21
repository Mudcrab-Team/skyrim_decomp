// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf5d440 NiBlendInterpolator::BlendSlot::BlendSlot
// CI hash: 0xf5d440 ??0BlendSlot@NiBlendInterpolator@@QEAA@XZ
// CI hash: 0xf5b000 ??1BlendSourceRef@@QEAA@XZ
// Adapted bodies: none
#include "NiBlendInterpolator.h"

// Empty blend slot constructor: the owning source reference starts null.
NiBlendInterpolator::BlendSlot::BlendSlot() : source(nullptr), other(nullptr)
{
}
