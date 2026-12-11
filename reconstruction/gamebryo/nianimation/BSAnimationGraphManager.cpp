// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0xbc0bf0 BSAnimationGraphManager::Functionbc0bf0
// 0xbc0fb0 BSAnimationGraphManager::Functionbc0fb0
// 0xbc0e60 BSAnimationGraphManager::Functionbc0e60
// 0xbc0e70 BSAnimationGraphManager::Functionbc0e70
// Adapted bodies: none
#include "BSAnimationGraphManager.h"

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// Functionbc2df0, Functionbc1d80: GUESS(low); tail-called targets, no public names
void Functionbc2df0(BSAnimationGraphManager*, void*, void*);
void Functionbc1d80(BSAnimationGraphManager*, void*, void*, void*);

// Functionbc21e0: GUESS(low); lookup target, no public name
std::int32_t Functionbc21e0(void*, void*, std::uint32_t, const char*);

extern const char g_unk326737c;

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseCount = 0);

    unsigned long owner;
    long count;
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& lock);

    BSSpinLock* guarded;
};

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BSAnimationGraphManager::BSAnimationGraphManager()
{
}

bool BSAnimationGraphManager::Functionbc0bf0(void* a_arg)
{
    BSSpinLockGuard guard(*reinterpret_cast<BSSpinLock*>(reinterpret_cast<char*>(this) + 0xA0));
    std::int32_t result = Functionbc21e0(reinterpret_cast<char*>(this) + 0x10, a_arg, 0, &g_unk326737c);
    bool ok = result != -1;
    BSSpinLock* lock = guard.guarded;
    if (lock) {
        // load fence before owner check
        _mm_lfence();
        if (lock->owner == GetCurrentThreadId()) {
            if (lock->count == 1) {
                lock->owner = 0;
                // store fence before releasing lock
                _mm_mfence();
                // atomic release of lock count
                _InterlockedCompareExchange(&lock->count, 0, 1);
            } else {
                // atomic decrement of lock count
                _InterlockedDecrement(&lock->count);
            }
        }
    }
    return ok;
}

// RVA 0xbc3c30, 52 bytes: the destructor is declared in the header only. The target calls the
// complete base destructor first, then tests bit 0 of the flag argument before freeing the object.

void BSAnimationGraphManager::Functionbc0fb0(void* a_arg)
{
    return Functionbc2df0(this, a_arg, reinterpret_cast<char*>(this) + 0x10);
}

void BSAnimationGraphManager::Functionbc0e60(void* a_arg1, void* a_arg2)
{
    return Functionbc1d80(this, a_arg1, a_arg2, reinterpret_cast<char*>(this) + 0x10);
}

// Functionbc0c10: GUESS(low); no public name
bool Functionbc0c10(BSAnimationGraphManager*, void*, std::uint8_t, void*);
// Functionbc1ef0: GUESS(low); no public name
void Functionbc1ef0(void*, void*);

// Stack-constructed scrap array helpers: GUESS(low); no public names.
void Functionce0970(void*);
void Functionce09f0(void*, void*, std::uint32_t, std::uint32_t);
void Functionce11f0(void*);
void Functionce0ca0(void*);

bool BSAnimationGraphManager::Functionbc0e70(void* a_arg2, void* a_arg3)
{
    std::uint32_t argCount = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(a_arg3) + 0x10);
    std::uint32_t selfCount = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(this) + 0x20);

    struct Local
    {
        void* vptr;      // 28
        void* pInline;   // 30
        void* data;      // 38
        void* pad40;     // 40
        void* alloc48;   // 48
        std::uint32_t count; // 50
        std::uint32_t pad54;
    } local;

    local.data = 0;
    local.pad40 = 0;
    local.count = 0;
    Functionce0970(&local.alloc48);

    local.vptr = 0;
    local.pInline = &local.data;
    Functionce09f0(&local.count, &local.vptr, selfCount + argCount, 8);
    local.vptr = 0;

    Functionbc1ef0(reinterpret_cast<char*>(this) + 0x10, &local.data);
    Functionbc1ef0(a_arg3, &local.data);

    std::uint8_t flag = 1;
    bool ok = Functionbc0c10(this, a_arg2, flag, &local.data);

    void** ptr = reinterpret_cast<void**>(local.data);
    if (ptr) {
        std::uint32_t n = local.count;
        if (n) {
            std::uint32_t i = n;
            do {
                void* obj = *ptr;
                if (obj) {
                    // Interlocked: the shared reference count must drop atomically across threads.
                    long prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(obj) + 8), -1);
                    if (prev == 1) {
                        void** vtbl = *reinterpret_cast<void***>(obj);
                        reinterpret_cast<void (*)(void*, std::uint64_t)>(vtbl[0])(obj, 1);
                    }
                }
                ++ptr;
                --i;
            } while (i);
        }
        Functionce11f0(&local.data);
        local.count = 0;
    }
    Functionce0ca0(&local.count);

    return ok;
}
