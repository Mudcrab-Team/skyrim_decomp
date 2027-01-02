// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling map bodies through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x52d5b0 Function52d5b0
// Adapted bodies: ActorHandleLookup_52d5b0::GetSmartPointer, from skyrim_shared/refs/BSPointerHandleLookup.h (MIT); the map bodies are those of bssystem/NiStream_ee3980.h, credited there
// ToRippleArea, kAreaStart, kAreaSize, kAreaCenter, a_value, a_center, actor, centerX, centerY, position, previous, data: GUESS(low)
#include "FreeFunction_52d5b0.h"

namespace
{
    // The square around the player that the ripples are drawn in.
    constexpr float kAreaStart = -512.0f;
    constexpr float kAreaSize = 1024.0f;
    constexpr float kAreaCenter = 0.5f;

    // Turns a world coordinate into a place in that square, with zero in the middle.
    inline float ToRippleArea(float a_value, float a_center)
    {
        return (a_value - a_center - kAreaStart) / kAreaSize - kAreaCenter;
    }
}

// Records where an actor stirs the water around the player, or forgets the actor once it has left the water.
void Function52d5b0(TESWaterSystem* a_system, const BSPointerHandle<Actor_52d5b0>& a_actor, bool a_wading)
{
    const ActorRefPtr_52d5b0 actor(a_actor);
    if (actor && a_wading) {
        const float    centerX = g_player_52d5b0->position.x;
        const float    centerY = g_player_52d5b0->position.y;
        const NiPoint3 position = actor->position;

        WadingWaterData* data = nullptr;
        if (!a_system->wadingWaterData.GetAt(a_actor, data)) {
            data = new WadingWaterData();
            data->position = position;
            a_system->wadingWaterData.SetAt(a_actor, data);
        }
        a_system->timeSinceLastRipplePlaced = 0.0f;

        const NiPoint3 previous = data->position;
        data->position = position;
        data->current.x = ToRippleArea(position.x, centerX);
        data->current.y = ToRippleArea(position.y, centerY);
        data->previous.x = ToRippleArea(previous.x, centerX);
        data->previous.y = ToRippleArea(previous.y, centerY);
    } else {
        WadingWaterData* data;
        if (a_system->wadingWaterData.GetAt(a_actor, data)) {
            a_system->wadingWaterData.RemoveAt(a_actor);
            if (data) {
                delete data;
            }
        }
    }
}
