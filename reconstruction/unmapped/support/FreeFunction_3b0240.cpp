// 0x3b0240 Function3b0240
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_3b0240.h"

// Forwards an actor value write to the AI data or actor base data that stores it, from the value-owner subobject.
void Function3b0240(ActorValueOwner_3b0240* a_owner, std::int32_t a_actorValue, float a_value)
{
    // The value owner is always a base of an actor base, so the downcast needs no null path.
    __assume(a_owner != nullptr);

    switch (a_actorValue) {
    case 24:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue18_3b0240(static_cast<std::int32_t>(a_value));
        break;
    case 26:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue1A_3b0240(static_cast<std::int32_t>(a_value));
        break;
    case 25:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue19_3b0240(static_cast<std::int32_t>(a_value));
        break;
    case 0:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue00_3b0240(static_cast<std::int32_t>(a_value), true);
        break;
    case 1:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue01_3b0240(static_cast<std::int32_t>(a_value), true);
        break;
    case 2:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue02_3b0240(static_cast<std::int32_t>(a_value), true);
        break;
    case 3:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue03_3b0240(static_cast<std::int32_t>(a_value), true);
        break;
    case 4:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue04_3b0240(static_cast<std::int32_t>(a_value));
        break;
    case 30:
        static_cast<ActorBase_3b0240*>(a_owner)->SetValue1E_3b0240(static_cast<std::int32_t>(a_value));
        break;
    }
}
