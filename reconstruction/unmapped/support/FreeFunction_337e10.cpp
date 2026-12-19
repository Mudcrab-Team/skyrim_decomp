// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x337e10 GetFriendHit
// Adapted bodies: none
#include "FreeFunction_337e10.h"

// Writes the friend hit count of the actor to result.
bool GetFriendHit(Actor337e10* ref, void*, void*, double* result)
{
    Actor337e10* actor = nullptr;
    *result = 0.0;
    if (ref != nullptr) {
        actor = ref->formType == 0x3E ? ref : nullptr;
    }
    if (actor != nullptr) {
        const double hits = static_cast<double>(Function163df0(actor->unk70));
        *result = hits;
        if (Function337e10_tls_0x600) {
            void*         object = g_object3230778;
            Sink337e10*   sink = g_sink31dfb70;
            const char*   actorName = Function1e8460(actor);
            sink->Print(k_fmt1837ea0, Function1e8460(object), actorName, hits);
        }
    }
    return true;
}
