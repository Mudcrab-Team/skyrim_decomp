// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12caa0 Obj12caa0::Function12caa0
// CI hash: 0x12caa0 ?Function12caa0@Obj12caa0@@QEAA?AUIterator12caa0@@U2@AEBQEAX@Z
// Adapted bodies: none.
#include "Obj12caa0.h"

#include <algorithm>

// Inserts a_value before a_where and returns where it went; grows the storage when the vector is full.
Iterator12caa0 Obj12caa0::Function12caa0(Iterator12caa0 a_where, void* const& a_value)
{
    void** const whereptr = a_where.ptr;
    void** const oldLast = last;
    if (end != oldLast) {
        if (whereptr == oldLast) {
            *oldLast = a_value;
            ++last;
        } else {
            void* const value = a_value;
            *oldLast = oldLast[-1];
            ++last;
            std::move_backward(whereptr, oldLast - 1, oldLast);
            *whereptr = value;
        }
        return { whereptr };
    }
    return { EmplaceReallocate(whereptr, a_value) };
}
