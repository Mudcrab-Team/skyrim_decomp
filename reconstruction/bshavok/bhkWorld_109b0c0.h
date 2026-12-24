// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkWorld: EXE_RTTI STANDIN; only what these functions need is declared
// LockForWrite, UnlockForWrite, unk000, lock, world, isWrite: GUESS(low); offsets and sizes are from the listing
// bhkWorldLock, WorldWriteLockGuard: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
// Bases left out: bhkWorld (bhkSerializable)
#pragma once

#include <cstddef>
#include <cstdint>

class bhkWorldLock
{
public:
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

class bhkWorld
{
public:
    std::uint8_t  unk000[0x430];  // 000
    bhkWorldLock* lock;           // 430
};

// Holds the lock of a world, when there are both, for the length of a scope.
class WorldWriteLockGuard
{
public:
    // Locks the world, if there is one.
    explicit WorldWriteLockGuard(bhkWorld* a_world) :
        world(a_world),
        isWrite(1)
    {
        if (world && world->lock) {
            world->lock->LockForWrite();
        }
    }
    // Unlocks the world.
    ~WorldWriteLockGuard()
    {
        if (world && world->lock) {
            world->lock->UnlockForWrite();
        }
    }

    bhkWorld*     world;    // 0
    std::uint32_t isWrite;  // 8
};
