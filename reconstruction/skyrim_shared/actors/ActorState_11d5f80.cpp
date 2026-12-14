// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d5f80 ActorState::sub_1410C35E0
// Adapted bodies: none
#include "ActorState_11d5f80.h"

void ActorState::sub_1410C35E0(void* a_arg, bool a_flag)
{
    Vec3_11d5f80 first;
    first.x = g_unk11d5f80_0;
    first.y = g_unk11d5f80_1;
    first.z = g_unk11d5f80_2;
    Unk_04(&first);
    Vec3_11d5f80 second;
    second.x = g_unk11d5f80_0;
    second.y = g_unk11d5f80_1;
    second.z = g_unk11d5f80_2;
    Unk_07(&second);
    Callee120ed50(&first, &second, a_arg, a_flag);
}
