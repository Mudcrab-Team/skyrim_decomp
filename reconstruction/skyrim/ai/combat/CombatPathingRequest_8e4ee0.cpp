// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x8e4ee0 CombatPathingRequest::Function8e4ee0
// Adapted bodies: none
#include "CombatPathingRequest_8e4ee0.h"

#include <intrin.h>

void CombatPathingRequest::Function8e4ee0(CombatPathingRequest* a_other)
{
    Function11cbb10();
    a_other->field100 = field100;
    a_other->field104 = field104;
    a_other->field108 = field108;

    RefCountedObject8e4ee0* newPtr = field110;
    RefCountedObject8e4ee0* oldPtr = a_other->field110;
    if (newPtr != oldPtr) {
        if (newPtr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&newPtr->refCount));  // pointee reference count is shared across threads
        }
        a_other->field110 = newPtr;
        if (oldPtr) {
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&oldPtr->refCount), -1) == 1) {  // pointee reference count is shared across threads
                oldPtr->Function11d7300();
                Function15a743c(oldPtr, 0xB0);
            }
        }
    }
}
