// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing using the project declaration at 0xb4cda0
// SPDX-License-Identifier: CC0-1.0
// 0xb51100 Functionb51100
// CI hash: 0xb51100 ?Functionb51100@@YAXPEAX@Z
// Adapted bodies: none
#include "FreeFunction_b51100.h"

#include <new>

// Constructs the object in the supplied storage when it is present.
// guess: the wrapper signature follows the existing constructor declaration.
void Functionb51100(void* a_storage)
{
    if (a_storage) {
        new (a_storage) CtorLeafb4cda0;
    }
}
