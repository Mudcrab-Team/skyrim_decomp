// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x33dc70 IsExitingInteractionQuick
// IsInteractionState: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_33dc70.h"

namespace {

// Tests the interaction state field of a copy of the actor state flag word.
inline bool IsInteractionState(ActorStateFlags33dc70 flags, std::uint32_t state)
{
    return ((flags.word >> 14) & 0xF) == state;
}

}  // namespace

// Writes 1.0 to result when the actor is in an exiting interaction state.
bool IsExitingInteractionQuick(Actor33dc70* ref, void* param1, void* param2, double* result)
{
    if (ref != nullptr) {
        Actor33dc70* actor = ref->formType == 0x3E ? ref : nullptr;
        if (actor != nullptr && Function679300(actor)) {
            if (IsInteractionState(actor->stateFlags, 0) || IsInteractionState(actor->stateFlags, 4)
                || IsInteractionState(actor->stateFlags, 8)) {
                *result = 1.0;
            }
        }
    }
    return true;
}
