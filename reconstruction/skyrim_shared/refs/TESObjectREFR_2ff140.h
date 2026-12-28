// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// TESObjectREFR, TESBoundObject, ExtraDataList, BSExtraData, ExtraDataType, FormType, OBJ_REFR, formType, data, objectReference, extraList, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, GetByType, kUsedMarkers, kReservedMarkers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraUsedMarkers, ExtraReservedMarkers: EXE_RTTI STANDIN
// ExtraUsedMarkers::GetMarkerUser: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorHandle, Function2ff140, GetMarkerReserved, g_invalidHandle219e55c, kFurniture, held, writerOwner, readerCount, list, unk00, unk08, unk1B, unk40, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_invalidHandle219e55c;

struct ActorHandle
{
    ActorHandle() : handle(0) {}
    explicit ActorHandle(std::uint32_t a_handle) : handle(a_handle) {}

    bool operator==(std::uint32_t a_rhs) const { return handle == a_rhs; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ActorHandle) == 0x04, "ActorHandle size");

enum class ExtraDataType
{
    kUsedMarkers = 0x12,
    kReservedMarkers = 0x7E
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

class ExtraUsedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerUser(std::uint32_t a_index) const;  // compared callee: 0x1820a0
};

class ExtraReservedMarkers : public BSExtraData
{
public:
    ActorHandle GetMarkerReserved(std::uint32_t a_index) const;  // compared callee: 0x1824d0
};

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint32_t writerOwner;  // 00
    std::uint32_t readerCount;  // 04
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
    BSExtraData* GetExtraDataUnsafe(ExtraDataType a_type) const;  // compared callee: 0x1571c0

    // Return the extra data record of the given type under the read lock.
    BSExtraData* GetByType(ExtraDataType a_type) const
    {
        BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(a_type);
    }

    std::uint64_t list[0x3];        // 00
    mutable BSReadWriteLock _lock;  // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");

class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESBoundObject, formType) == 0x1A, "formType offset");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t unk08[0x18];         // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR
{
public:
    enum : std::uint8_t
    {
        kFurnitureFormType = 0x28
    };

    ActorHandle Function2ff140(std::uint32_t a_index, bool a_ignoreReserved);

    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR data;             // 40
    std::uint8_t unk60[0x10];  // 60
    ExtraDataList extraList;   // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
