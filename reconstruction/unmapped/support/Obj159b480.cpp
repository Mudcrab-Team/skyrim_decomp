// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x159b480 Obj159b480::Obj159b480
// Adapted bodies: none
#include "Obj159b480.h"

// Moves the handle and copies the payload and tag fields into this object.
Obj159b480::Obj159b480(const Payload159b480& src, std::uint16_t a, std::uint16_t b, void** handle)
{
    void* owned = *handle;
    *handle = nullptr;
    unk00 = owned;
    unk08 = src;
    unk20 = a;
    unk22 = b;
}
