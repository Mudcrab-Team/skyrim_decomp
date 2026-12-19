// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x434f80 BSFaceGenModel::BSFaceGenModel
// Adapted bodies: none
// Cookbook: 0x434f80 31
#include "BSFaceGenModel_434f80.h"

#include <intrin.h>

// Initializes the base vtable, zeroes unk08, and increments the global count.
Function434f80Base::Function434f80Base()
    : unk08(0)
{
    // the live-object counter is shared between threads
    _InterlockedIncrement(&g_count);
}

// Constructs the base subobject; the handle member clears itself.
BSFaceGenModel::BSFaceGenModel()
    : Function434f80Base(), unk18(0)
{
}
