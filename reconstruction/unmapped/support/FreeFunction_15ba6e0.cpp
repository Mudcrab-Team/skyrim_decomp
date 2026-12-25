// Source exposure: binary-analysis (the listing of the pinned image; declarations of unmapped/support/Object20daa60.h and unmapped/support/Obj15c1ea0.h)
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing
// 0x15ba6e0 Function15ba6e0
// CI hash: 0x15ba6e0 ?Function15ba6e0@@YAXPEAUObject20daa60@@M@Z
// Adapted bodies: none.
#include "FreeFunction_15ba6e0.h"

// Advances every timer of the object by the given time; one of them only while the global flag is set.
void Function15ba6e0(Object20daa60* a_object, float a_value)
{
    Pulses_15ba6e0& part = *reinterpret_cast<Pulses_15ba6e0*>(a_object);
    part.pulses[4].Update(part.enabled[5], a_value);
    part.pulses[13].Update(part.enabled[12], a_value);
    if (g_unk20da570)
    {
        part.pulses[6].Update(part.enabled[6], a_value);
    }
    part.pulses[7].Update(part.enabled[7], a_value);
    part.pulses[8].Update(part.enabled[8], a_value);
    part.pulses[9].Update(part.enabled[9], a_value);
    part.pulses[0].Update(part.enabled[0], a_value);
    part.pulses[1].Update(part.enabled[1], a_value);
    part.pulses[2].Update(part.enabled[2], a_value);
    part.pulses[3].Update(part.enabled[3], a_value);
    part.pulses[5].Update(part.enabled[4], a_value);
    part.pulses[16].Update(part.enabled[19], a_value);
    part.pulses[12].Update(part.enabled[11], a_value);
    part.pulses[10].Update(part.enabled[20], a_value);
    part.pulses[17].Update(part.enabled[21], a_value);
    part.pulses[11].Update(part.enabled[10], a_value);
    part.pulses[14].Update(part.enabled[13], a_value);
    part.pulses[15].Update(part.enabled[14], a_value);
    part.pulses[19].Update(part.enabled[15], a_value);
    part.pulses[20].Update(part.enabled[16], a_value);
    part.pulses[21].Update(part.enabled[17], a_value);
    part.pulses[22].Update(part.enabled[18], a_value);
    part.pulses[18].Update(part.enabled[22], a_value);
}
