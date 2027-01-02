// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xe86b40 Functione86b40
// Adapted bodies: none
#include "FreeFunction_e86b40.h"

#include "FreeFunction_e86ec0.h"
#include "FreeFunction_e86fc0.h"
#include "Ownere86e20.h"

// Tells how much the storage of a buffer holds.
inline BufferRoom_e86b40 GetRoome86b40(const Buffer_e87340* buffer)
{
    return { buffer->capacity, buffer->format->stride };
}

// Gives an empty buffer another format. The storage stays, so it has room for another number of elements.
inline void SetFormate86b40(Buffer_e87340* buffer, unsigned index)
{
    if (buffer->count == 0) {
        const unsigned bytes = buffer->format->stride * buffer->capacity;
        buffer->format = Functione86fc0(buffer, index);
        buffer->capacity = bytes / buffer->format->stride;
    }
}

// Makes the buffer a copy of another one. Storage of more than twice the size the copy needs is given up first.
Buffer_e87340* Functione86b40(Buffer_e87340* buffer, const Buffer_e87340* other)
{
    const BufferRoom_e86b40 room = GetRoome86b40(buffer);
    const unsigned otherStride = other->format->stride;
    const unsigned otherCount = other->count;
    Functione87340(buffer, 0);
    if (room.GetBytes() > otherCount * otherStride * 2)
        ChangeCapacitye86ec0(buffer, 0, true);

    SetFormate86b40(buffer, other->format->enabled);
    // Ownere86e20.h describes the same buffer as a class of its own.
    reinterpret_cast<Ownere86e20*>(buffer)->Functione86e20(*reinterpret_cast<const Ownere86e20*>(other));
    return buffer;
}
