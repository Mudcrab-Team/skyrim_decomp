// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d6c10 ActorState::Function11d6c10
// Adapted bodies: none
#include "ActorState_11d6c10.h"

namespace
{
    struct MovementData
    {
        void* entries[5];
        std::uint32_t flags;
    };

    float ScoreMovementData(float a_scalar, MovementData* a_data);
}

float ActorState::Function11d6c10(float a_scalar)
{
    MovementData data;
    std::size_t remaining = 5;
    // volatile: the target clears the block with scalar stores inside a counted
    // loop; a plain pointer lets the compiler merge them into wider stores.
    void* volatile* cursor = data.entries;
    do {
        *cursor++ = nullptr;
    } while (--remaining);
    data.flags = 0;
    if (Unk_08(&data)) {
        return ScoreMovementData(a_scalar, &data);
    }
    return 0.0f;
}
