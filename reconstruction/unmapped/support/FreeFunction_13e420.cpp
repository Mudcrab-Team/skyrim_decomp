// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x13e420 Function13e420
// Adapted bodies: none
#include "FreeFunction_13e420.h"

// Stores stream into guard and invokes Slot01 on the virtual-base target at offset + 0x48 if non-null.
Guard13e420* Function13e420(Guard13e420* guard, Stream13e420* stream)
{
    guard->stream = stream;
    const auto* base = reinterpret_cast<const std::uint8_t*>(stream) + stream->vbtable->offset;
    auto* target = *reinterpret_cast<StreamTarget13e420* const*>(base + 0x48);
    if (target) {
        target->Slot01();
    }
    return guard;
}
