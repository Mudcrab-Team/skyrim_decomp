// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x14044e0 Buf14044e0::Back
// Adapted bodies: none
#include "Buf14044e0.h"

// Returns a pointer to the last 4-byte element in the active buffer.
void* Buf14044e0::Back()
{
    std::uint64_t offset = count * 4;
    if (begin != end)
    {
        return reinterpret_cast<std::uint8_t*>(begin) + offset - 4;
    }
    return reinterpret_cast<std::uint8_t*>(this) + offset + 0x1C;
}
