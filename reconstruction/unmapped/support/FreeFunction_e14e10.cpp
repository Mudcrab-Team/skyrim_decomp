// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xe14e10 Functione14e10
// Adapted bodies: none
#include "FreeFunction_e14e10.h"

// Attempts to acquire the handle without blocking and increments count on success.
bool Functione14e10(LockStatee14e10* self)
{
    if (WaitForSingleObjecte14e10(self->handle, 0) != 0) {
        return false;
    }
    ++self->count;
    return true;
}
