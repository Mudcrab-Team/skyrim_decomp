// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12592c0 Obj12592c0::Reset
// CI hash: 0x12592c0 ?Reset@Obj12592c0@@QEAAXXZ
// Adapted bodies: none.
#include "FreeFunction_12592c0.h"

// Lets go of the held value without freeing it and marks the slot empty. guess: the temporary owner
// that takes the value and gives it up again is why the target's exception data holds one state with
// no code range (its free folds away), as in matched 0x1309fb0; the function is noexcept.
void Obj12592c0::Reset() noexcept
{
    if (engaged) {
        Owned12592c0(value).Detach();
        engaged = false;
    }
}
