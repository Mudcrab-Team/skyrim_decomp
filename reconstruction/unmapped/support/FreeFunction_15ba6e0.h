// Source exposure: binary-analysis (the listing of the pinned image; declarations of unmapped/support/Object20daa60.h and unmapped/support/Obj15c1ea0.h)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// Function15ba6e0, Pulse_15ba6e0, state, time, firstTime, secondTime, fired, unk11, Update, a_enabled, a_delta, Pulses_15ba6e0, unk00, enabled, unk27, pulses, part: GUESS(low)
// Object20daa60, a_object, a_value, g_unk20da570: from the included headers, labelled there
// Adapted bodies: none.
#pragma once

#include "Obj15c1ea0.h"
#include "Object20daa60.h"

#include <cstddef>
#include <cstdint>

// One timer: after a first delay it repeats with a second delay, and marks each time it fires.
struct Pulse_15ba6e0
{
    std::int32_t state;       // 00
    float        time;        // 04
    float        firstTime;   // 08
    float        secondTime;  // 0C
    bool         fired;       // 10
    std::uint8_t unk11[3];    // 11

    // Advances the timer while it is enabled, and resets it otherwise.
    void Update(bool a_enabled, float a_delta)
    {
        if (a_enabled)
        {
            switch (state)
            {
            case 1:
                time -= a_delta;
                if (!(time > 0.0f))
                {
                    time = secondTime;
                    fired = true;
                }
                break;
            case 0:
                time = firstTime;
                fired = true;
                state = 1;
                break;
            }
        }
        else
        {
            fired = false;
            state = 0;
        }
    }
};
static_assert(sizeof(Pulse_15ba6e0) == 0x14, "timer size");

// The part of the object that holds the switches and the pulses.
struct Pulses_15ba6e0
{
    std::uint8_t  unk00[0x10];    // 00
    bool          enabled[0x17];  // 10
    std::uint8_t  unk27;          // 27
    Pulse_15ba6e0 pulses[23];     // 28
};
static_assert(offsetof(Pulses_15ba6e0, pulses) == 0x28, "pulses offset");

// Advances every timer of the object by the given time; one of them only while the global flag is set.
void Function15ba6e0(Object20daa60* a_object, float a_value);  // compared: 0x15ba6e0
