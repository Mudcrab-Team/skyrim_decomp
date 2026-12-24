// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x160400 (reconstruction/leaves/ExtraDataListMore_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraShouldWear: EXE_RTTI
// ExtraShouldWear::ExtraShouldWear: CRASHLOGGER_PDB(59818@2026.10.24); ExtraShouldWear::ctor
// kShouldWear, PresenceBitfield, PresenceBitfield::HasType, PresenceBitfield::bits, HasType, BSReadLockGuard, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1602c0, ExtraShouldWear::value, BSReadWriteLock_1602c0, BSReadLockGuard::held, a_set, a_value, a_kind, a_owner, present: GUESS(low)
// ExtraDataList_1602c0: GUESS(low) STANDIN; a view of the merged ExtraDataList
// Adapted bodies: as named in the .cpp file. The origin check also reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:282 resembles PresenceBitfield::HasType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_e_f4.cpp:500 resembles BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kShouldWear = static_cast<ExtraDataType>(0x96);

// Marks an item that its owner should wear.
class ExtraShouldWear : public BSExtraData
{
public:
    explicit ExtraShouldWear(std::uint8_t a_value);  // callee at 0x1815c0
    ~ExtraShouldWear() override;

    std::uint8_t value;  // 10
};
static_assert(sizeof(ExtraShouldWear) == 0x18, "ExtraShouldWear size");
static_assert(offsetof(ExtraShouldWear, value) == 0x10, "value offset");

// One bit per kind of extra data, set while the list holds a record of it.
struct PresenceBitfield
{
    bool HasType(std::uint32_t a_kind) const
    {
        return ((bits[a_kind >> 3] >> (a_kind & 7)) & 1) != 0;
    }

    std::uint8_t bits[0x18];  // 00
};

// The merged BSReadWriteLock of ExtraDataList_1693e0.h declares only the write side.
class BSReadWriteLock_1602c0 : public BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510
};

// Holds the read side of a lock for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_owner) :
        held(static_cast<BSReadWriteLock_1602c0*>(&a_owner))
    {
        held->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock_1602c0* held;  // 00
};

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_1602c0 : public ExtraDataList
{
public:
    void Function1602c0(bool a_set, std::uint8_t a_value);  // compared: 0x1602c0

    bool HasType(ExtraDataType a_kind) const
    {
        BSReadLockGuard guard(_lock);
        bool present = false;
        // The third word of the list points at the presence bits.
        const PresenceBitfield* const presence = reinterpret_cast<const PresenceBitfield*>(list[2]);
        if (presence) {
            present = presence->HasType(static_cast<std::uint32_t>(a_kind));
        }
        return present;
    }
};
