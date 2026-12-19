// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe14dd0 Functione14dd0
// Adapted bodies: none
#include "FreeFunction_e14dd0.h"

extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(
    void* handle,
    unsigned long milliseconds);

// Attempts a zero-timeout wait on inner->handle and increments count on success.
bool Functione14dd0(Functione14dd0State* self)
{
    Functione14dd0Inner* inner = self->inner;
    if (WaitForSingleObject(inner->handle, 0u) != 0u) {
        return false;
    }
    ++inner->count;
    return true;
}
