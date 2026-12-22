// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1066970 bhkCharacterController::IsHurtfulBody
// CI hash: 0x1066970 ?IsHurtfulBody@bhkCharacterController@@QEAA_NXZ
// Adapted bodies: none
// Local1066970, Function105a590, unkFloat: GUESS(low) STANDIN; the callees' owners and fields are not identified, only the moves the function makes
#include "bhkCharacterController_1066970.h"

struct Local1066970  // staging slot for unk160 passed to Function105a590
{
    std::uint32_t value;  // 00
};

bool Function105a590(Local1066970* a_local);  // callee at 0x105a590, declared only

// A zero-initialized float global in the image (0x33376d0, the .data zero tail); its owner and
// name are not identified — only that the mass comparison reads it.
extern float unkFloat;

bool bhkCharacterController::IsHurtfulBody()
{
    Local1066970 local;
    if (this == nullptr)
        return false;
    local.value = this->unk160;
    if (Function105a590(&local))
    {
        if (this->motion.GetMass() >= unkFloat)
            return true;
    }
    if ((this->unk04C & 0x7F) == 6)
        return true;
    return false;
}