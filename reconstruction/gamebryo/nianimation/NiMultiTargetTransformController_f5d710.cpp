// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5d710 NiMultiTargetTransformController::CopyMembers
// Adapted bodies: none
#include "NiMultiTargetTransformController_f5d710.h"

void NiMultiTargetTransformController::CopyMembers(NiMultiTargetTransformController* dest, NiCloningProcess& cloning)
{
    NiInterpController::CopyMembers(dest, cloning);
    dest->AllocateBlendInterps(numInterps);
    for (std::uint16_t i = 0; i < numInterps; ++i) {
        CopyInterpElement(&blendInterps[i], &dest->blendInterps[i], cloning);
    }
}
