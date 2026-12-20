// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCacheDriveSystemUtility: EXE_RTTI
// unk08, unk10, unk18, unk19: GUESS(low)
// BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member at 10 is a guess from its two separate stores
// owningThread, lockCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The engine's spin lock, unlocked. Other threads change both words, hence volatile.
struct BSSpinLock
{
    BSSpinLock() :
        owningThread(0),
        lockCount(0)
    {
    }

    volatile std::uint32_t owningThread;  // 00
    volatile std::uint32_t lockCount;     // 04
};


// The system utility that looks after the cache drive.
class BSCacheDriveSystemUtility
{
public:
    BSCacheDriveSystemUtility();
    virtual ~BSCacheDriveSystemUtility();

    std::uint64_t unk08;  // 08
    BSSpinLock    unk10;  // 10
    std::uint8_t  unk18;  // 18
    std::uint8_t  unk19;  // 19
};
