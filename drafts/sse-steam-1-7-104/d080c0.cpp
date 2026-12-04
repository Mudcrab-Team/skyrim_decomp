// Near miss: 91.6% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd080c0 Arrayd080c0::Reserve
// CI hash: 0xd080c0 ?Reserve@Arrayd080c0@@QEAAXPEBX_K@Z
// Adapted bodies: none.
#include "include/d080c0/FreeFunction_d080c0.h"

// Sets the storage to hold the capacity rounded up to a multiple of four, or frees it for zero.
// The second argument is not used here.
void Arrayd080c0::Reserve(const void* a_heapOwner, std::size_t a_capacity)
{
    if (a_capacity == 0) {
        if (data) {
            Allocatord080c0::Free(data);
            data = nullptr;
        }
        capacity = 0;
    } else {
        std::size_t rounded = (a_capacity + 3) & ~static_cast<std::size_t>(3);
        if (data) {
            data = static_cast<void**>(Allocatord080c0::Realloc(data, rounded * sizeof(void*)));
        } else {
            data = static_cast<void**>(Allocatord080c0::Alloc(a_heapOwner, rounded * sizeof(void*)));
        }
        capacity = rounded;
    }
}
