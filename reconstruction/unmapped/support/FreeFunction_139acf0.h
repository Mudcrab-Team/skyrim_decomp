// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function139acf0, Operation_139acf0, Lock_139acf0, SharedGuard_139acf0, Range_139acf0, Service_139acf0, Client_139acf0, AcquireShared_139acf0, ReleaseShared_139acf0: GUESS(low)
// Start, Refuse, Prepare, handle, lock, first, second, service, ready, unk00, unk38: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Lock_139acf0
{
    void* handle;  // 00
};

void AcquireShared_139acf0(Lock_139acf0* a_lock);  // callee at 0x1382200
void ReleaseShared_139acf0(Lock_139acf0* a_lock);  // callee at 0x1382260

// Holds a lock for reading until the end of the scope.
class SharedGuard_139acf0
{
public:
    explicit SharedGuard_139acf0(Lock_139acf0* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            AcquireShared_139acf0(lock);
        }
    }
    ~SharedGuard_139acf0()
    {
        if (lock) {
            ReleaseShared_139acf0(lock);
        }
    }

    Lock_139acf0* lock;  // 00
};

struct Range_139acf0
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
static_assert(sizeof(Range_139acf0) == 0x10, "Range_139acf0 size");

// An operation in progress; a new one is empty.
struct Operation_139acf0
{
    Operation_139acf0();  // callee at 0x12ed570
    ~Operation_139acf0();

    std::uint64_t unk00[5];  // 00
};

struct Service_139acf0
{
    Operation_139acf0 Start(std::uint16_t a_kind, std::uint16_t a_mode, void* a_target, Range_139acf0 a_range, void* a_callback, void* a_context);  // callee at 0x1420850
};

struct Client_139acf0
{
    Operation_139acf0 Function139acf0(std::uint16_t a_kind, std::uint16_t a_mode, void* a_target, Range_139acf0 a_range, void* a_callback, void* a_context);  // compared: 0x139acf0
    void Refuse(void* a_callback, void* a_context);  // callee at 0x1397980
    void Prepare();                                  // callee at 0x139adf0

    std::uint8_t unk00[0x30];  // 00
    Service_139acf0* service;  // 30
    std::uint8_t unk38[0x8];   // 38
    Lock_139acf0 lock;         // 40
    std::atomic<bool> ready;   // 48, read atomically
};
static_assert(offsetof(Client_139acf0, service) == 0x30, "service offset");
static_assert(offsetof(Client_139acf0, lock) == 0x40, "lock offset");
static_assert(offsetof(Client_139acf0, ready) == 0x48, "ready offset");
