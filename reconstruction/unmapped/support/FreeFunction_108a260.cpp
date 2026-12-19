// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x108a260 Function108a260
// Adapted bodies: none
#include "FreeFunction_108a260.h"

#include <intrin.h>

// Increments the reference counter resolved through target slot 4 when present.
void Function108a260(Function108a260State* self)
{
    if (self->target == nullptr) {
        return;
    }
    std::uint8_t* raw = self->target->Slot04();
    if (raw == nullptr) {
        return;
    }
    Function108a260Mid* mid = reinterpret_cast<Function108a260Mid*>(raw - 0x20);
    if (mid != nullptr && mid->ref != nullptr) {
        // Increment reference count atomically on the resolved object.
        _InterlockedIncrement(&mid->ref->refCount);
    }
}
