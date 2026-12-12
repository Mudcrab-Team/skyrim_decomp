// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none. Stamped as a twin of matched 0x201ba0 (leaves/EhBSTArrayPushRef): source copied, names replaced by placeholders.
// 0x7c4800 EhBSTArrayPushRef::Host_7c4800::PushRef
// CI hash: 0x7c4800 ?PushRef@Host_7c4800@EhBSTArrayPushRef@@QEAAIPEAURef_7c4800@2@@Z
#include "EhBSTArrayPushRef_7c4800.h"

// Append refcounted pointer (refCount +0x8) to BSTArray.
std::uint32_t EhBSTArrayPushRef::Host_7c4800::PushRef(Ref_7c4800* obj)
{
    std::uint32_t idx;
    {
        Functor f(this);
        idx = base.AppendSlot(f, alloc.capacity, 8u);
    }
    if (idx != kNoSlot) {
        static_cast<Ref_7c4800**>(alloc.data)[idx] = obj;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);  // atomic refcount increment
        }
    }
    return idx;
}
