// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14044b0 Buf14044b0::Back
// Adapted bodies: none
#include "Buf14044b0.h"

// Returns a pointer to the last 8-byte element in the active buffer.
void* Buf14044b0::Back()
{
    std::uint64_t offset = count * 8;
    if (begin != end)
    {
        return reinterpret_cast<std::uint8_t*>(begin) + offset - 8;
    }
    return reinterpret_cast<std::uint8_t*>(this) + offset + 0x18;
}
