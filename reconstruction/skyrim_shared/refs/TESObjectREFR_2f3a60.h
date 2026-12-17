// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, BSExtraData, ExtraStartingPosition: EXE_RTTI
// TESObjectREFR::sub_1402993E0, TESObjectREFR::SetPosition, ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraDataList::GetByType, ExtraDataType, extraList, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, NiPoint3, ExtraStartingPosition::position, ExtraStartingPosition::rotation, TESObjectREFR::SetAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kStartingPosition, held, writerOwner, readerCount, list, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum class ExtraDataType
{
    kStartingPosition = 0xE
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

class ExtraStartingPosition : public BSExtraData
{
public:
    // 10
    NiPoint3 position;
    // 1C
    NiPoint3 rotation;
};

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType type) const;

    // The record of the given type, found under the list's read lock.
    BSExtraData* GetByType(ExtraDataType type) const
    {
        BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(type);
    }

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};

class TESObjectREFR
{
public:
    void sub_1402993E0();
    void SetAngle(const NiPoint3& angle);
    void SetPosition(const NiPoint3& position);

    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
