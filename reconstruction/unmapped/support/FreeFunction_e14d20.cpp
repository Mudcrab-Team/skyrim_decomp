// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe14d20 Functione14d20
// Adapted bodies: none
#include "FreeFunction_e14d20.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(
    void* handle,
    unsigned long milliseconds);

// Attempts a zero-timeout wait on inner->handle and increments count on success.
bool Functione14d20(Functione14d20State* self)
{
    Functione14d20Inner* inner = self->inner;
    if (WaitForSingleObject(inner->handle, 0u) != 0u) {
        return false;
    }
    ++inner->count;
    return true;
}
