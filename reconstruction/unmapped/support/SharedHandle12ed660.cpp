// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1467070 (unmapped/support/SharedHandle1467070): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// 0x12ed660 SharedHandle12ed660<T>::Lock
// CI hash: 0x12ed660 ?Lock@?$SharedHandle12ed660@UTarget12ed660@@@@QEBA?AU?$LockedPointer12ed660@UTarget12ed660@@@@XZ
#include "SharedHandle12ed660.h"

// Locks the object, if it still exists.
template <class T>
LockedPointer12ed660<T> SharedHandle12ed660<T>::Lock() const
{
    if (!block) {
        return LockedPointer12ed660<T>();
    }
    ScopedLock12ed660 lock(block);
    if (Get()) {
        return LockedPointer12ed660<T>(object, object->block);
    }
    return LockedPointer12ed660<T>();
}

template LockedPointer12ed660<Target12ed660> SharedHandle12ed660<Target12ed660>::Lock() const;

template LockedPointer12ed660<Target1467130> SharedHandle12ed660<Target1467130>::Lock() const;

template LockedPointer12ed660<Target14671f0> SharedHandle12ed660<Target14671f0>::Lock() const;
