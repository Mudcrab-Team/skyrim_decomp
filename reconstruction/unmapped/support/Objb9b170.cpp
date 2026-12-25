// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xb50dd0 (reconstruction/unmapped/support/Objb50dd0.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: CC0-1.0
// 0xb9b170 Constructb9b170
// CI hash: 0xb9b170 ?Constructb9b170@@YAXPEAX@Z
// Adapted bodies: none.
#include "Objb9b170.h"

#include <new>

// Constructs the object in storage the caller owns, if there is any. The base constructor stores
// the base vtable and constructs its member at 0x28 (out of line; it returns the member), then the
// object stores its own vtable. The order is the construction order: the run-time type information of
// the vtable stored last lists the class of the vtable stored first as its base. The code checks the
// storage for null and returns nothing, so it is written as an in-place construction, not as the
// constructor itself.
void Constructb9b170(void* a_storage)
{
    if (a_storage) {
        ::new (a_storage) Objb9b170();
    }
}
