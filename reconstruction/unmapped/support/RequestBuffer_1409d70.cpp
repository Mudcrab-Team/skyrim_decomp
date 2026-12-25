// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1409d70 RequestBuffer::dtor
// CI hash: 0x1409d70 ??_GRequestBuffer@@UEAAPEAXI@Z
// Adapted bodies: none
#include "RequestBuffer_1409d70.h"

#include <new>

// Makes an object in place, so that its destructor is built.
void RequestBuffer::Create(void* a_place) { new (a_place) RequestBuffer; }
