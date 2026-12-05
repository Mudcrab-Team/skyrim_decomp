// Source exposure: mixed (the pinned image listing; symbol files).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc5c60 BSTaskManager_fc5c60::Functionfc5c60
// CI hash: 0xfc5c60 ?Functionfc5c60@BSTaskManager_fc5c60@@QEAA_NIPEBX@Z
// Adapted bodies: none
#include "BSTaskManager_fc5c60.h"

namespace {
struct HazardGuard
{
    BSTaskManager_fc5c60* cursor;
    ~HazardGuard()
    {
        *cursor->hp0 = nullptr;
        *cursor->hp1 = nullptr;
        *cursor->hp2 = nullptr;
    }
};

inline bool CAS(MarkedPtrfc5c60* a_addr, long long a_desired, long long a_expected)
{
    // atomic compare-exchange claims or unlinks the list node
    bool ok = (_InterlockedCompareExchange64(reinterpret_cast<volatile long long*>(a_addr), a_desired, a_expected) == a_expected);
    // lock-free list CAS memory fence
    _mm_mfence();
    return ok;
}
}  // namespace

bool BSTaskManager_fc5c60::Functionfc5c60(std::uint32_t a_index, const void* a_key)
{
    HazardGuard guard{ this };
    while (Functionfc49c0(a_index, a_key)) {
        MarkedPtrfc5c60 nextUnmarked(next.Ptr(), false);
        MarkedPtrfc5c60 nextMarked(next.Ptr(), true);
        long long expNext = static_cast<long long>(nextUnmarked.raw);
        long long desNext = static_cast<long long>(nextMarked.raw);
        if (!CAS(&cur.Ptr()->next, desNext, expNext)) {
            continue;
        }
        MarkedPtrfc5c60 curUnmarked(cur.Ptr(), false);
        if (CAS(prev, static_cast<long long>(nextUnmarked.raw), static_cast<long long>(curUnmarked.raw))) {
            Nodefc5c60* dead = cur.Ptr();
            RefObjfc5c60* val = dead->value;
            if (val) {
                dead->value = nullptr;
                // atomic intrusive refcount decrement
                if (_InterlockedExchangeAdd(&val->refCount, -1) == 1) {
                    delete val;
                }
            }
            dead->nextRetired = retiredHead;
            ++retiredCount;
            retiredHead = dead;
            if (retiredCount == table->maxRetiredCount) {
                Functionfc5de0();
            }
        } else {
            Functionfc49c0(a_index, a_key);
        }
        table->vfunc_15();
        return true;
    }

    return false;
}
