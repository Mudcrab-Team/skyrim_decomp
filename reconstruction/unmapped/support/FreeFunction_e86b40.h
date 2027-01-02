// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// Functione86b40, SetFormate86b40, BufferRoom_e86b40, GetBytes, GetRoome86b40, buffer, other, index, bytes, room, otherStride, otherCount: GUESS(low)
// Buffer_e87340, count, capacity, format, stride, enabled: from FreeFunction_e87340.h, labelled there
#pragma once

#include "FreeFunction_e87340.h"

// The room a buffer has: how many elements fit into its storage and how many bytes each of them takes.
struct BufferRoom_e86b40
{
    unsigned GetBytes() const { return capacity * stride; }

    unsigned capacity;
    unsigned stride;
};

Buffer_e87340* Functione86b40(Buffer_e87340* buffer, const Buffer_e87340* other);  // compared: 0xe86b40
