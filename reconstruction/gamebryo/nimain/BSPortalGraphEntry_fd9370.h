// Source exposure: mixed (local pinned-image analysis and published declarations).
// Code origin: reconstructed from local observations with adapted sibling helpers below.
// Adapted bodies: NiPointer::~NiPointer and NiPointer::operator= (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraphEntry, BSPortalGraph, BSMultiBoundRoom, BSCompoundFrustum, BSTArrayHeapAllocator, BSTArrayBase, ClearVisibility, portalGraph, multiBoundRoomAccumList, multiBoundRoomRoot, visibilityMap, compoundFrustum, cellId: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, BSReadWriteLock, LockForWrite, UnlockForWrite, IncRefCount, NiPointer, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// RoomArray, VisibilityEntry, VisibilityTableCore, ReleaseToPool, Deallocate, ReleaseRef, Reset, Clear, UnlockWriteNoexcept, ms_totalObjects, portalVisibilityLock, refCount, ptr, freeCount, nextFree, entries, space, frustum, next, unrecovered00, unrecovered0C, unrecovered10, unrecovered38, unrecovered130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();
    // noexcept: target exception data has a terminate state covering the destructor's write-lock release.
    void UnlockWriteNoexcept() noexcept
    {
        UnlockForWrite();
    }
};

extern BSReadWriteLock portalVisibilityLock;

class NiRefObject
{
public:
    virtual ~NiRefObject()
    {
        // Shared across threads as reference-counted objects are destroyed.
        _InterlockedDecrement(&ms_totalObjects);
    }

    virtual void DeleteThis();

    void IncRefCount()
    {
        // Reference counts are updated concurrently across threads.
        _InterlockedIncrement(&refCount);
    }

    void ReleaseRef()
    {
        // Reference counts are updated concurrently across threads.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    static long ms_totalObjects;
    long refCount;
    std::uint32_t unrecovered0C;
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSMultiBoundRoom : public NiRefObject
{
};

template <class T>
struct NiPointer
{
    ~NiPointer()
    {
        if (ptr != nullptr) {
            ptr->ReleaseRef();
        }
    }

    NiPointer& operator=(T* a_other)
    {
        T* previous = ptr;
        if (previous != a_other) {
            if (a_other != nullptr) {
                a_other->IncRefCount();
            }
            ptr = a_other;
            if (previous != nullptr) {
                previous->ReleaseRef();
            }
        }
        return *this;
    }

    void Reset()
    {
        *this = nullptr;
    }

    T* ptr;
};

struct BSTArrayHeapAllocator
{
    void Deallocate();

    void* data;
    std::uint32_t capacity;
};

struct BSTArrayBase
{
    std::uint32_t size;
};

struct RoomArray : BSTArrayHeapAllocator, BSTArrayBase
{
    ~RoomArray();

    void Clear()
    {
        if (data != nullptr) {
            auto* items = static_cast<NiPointer<BSMultiBoundRoom>*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                items[i].~NiPointer<BSMultiBoundRoom>();
            }
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(RoomArray) == 0x18, "RoomArray size");

class BSCompoundFrustum
{
public:
    ~BSCompoundFrustum();
    static void ReleaseToPool(BSCompoundFrustum* a_frustum);

    std::uint8_t unrecovered00[0xC8];
};
static_assert(sizeof(BSCompoundFrustum) == 0xC8, "BSCompoundFrustum size");

struct VisibilityEntry
{
    void* space;
    BSCompoundFrustum* frustum;
    VisibilityEntry* next;
};
static_assert(sizeof(VisibilityEntry) == 0x18, "VisibilityEntry size");

struct VisibilityTableCore
{
    ~VisibilityTableCore();

    void Clear()
    {
        if (entries != nullptr) {
            VisibilityEntry* entry = entries;
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (entry->next != nullptr) {
                    BSCompoundFrustum::ReleaseToPool(entry->frustum);
                    entry->next = nullptr;
                }
                ++entry;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        nextFree = capacity;
    }

    std::uint32_t unrecovered00;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t nextFree;
    std::uint8_t unrecovered10[0x10];
    VisibilityEntry* entries;
};
static_assert(offsetof(VisibilityTableCore, capacity) == 0x04, "VisibilityTableCore::capacity offset");
static_assert(offsetof(VisibilityTableCore, entries) == 0x20, "VisibilityTableCore::entries offset");
static_assert(sizeof(VisibilityTableCore) == 0x28, "VisibilityTableCore size");

class BSPortalGraph;

class BSPortalGraphEntry : public NiRefObject
{
public:
    ~BSPortalGraphEntry() override;
    void ClearVisibility();

    BSPortalGraph* portalGraph;
    RoomArray multiBoundRoomAccumList;
    NiPointer<BSMultiBoundRoom> multiBoundRoomRoot;
    std::uint8_t unrecovered38[0x08];
    VisibilityTableCore visibilityMap;
    BSCompoundFrustum compoundFrustum;
    std::uint8_t unrecovered130[0x08];
    std::uint32_t cellId;
};
static_assert(offsetof(BSPortalGraphEntry, portalGraph) == 0x10, "BSPortalGraphEntry::portalGraph offset");
static_assert(offsetof(BSPortalGraphEntry, multiBoundRoomAccumList) == 0x18, "BSPortalGraphEntry::multiBoundRoomAccumList offset");
static_assert(offsetof(BSPortalGraphEntry, multiBoundRoomRoot) == 0x30, "BSPortalGraphEntry::multiBoundRoomRoot offset");
static_assert(offsetof(BSPortalGraphEntry, visibilityMap) == 0x40, "BSPortalGraphEntry::visibilityMap offset");
static_assert(offsetof(BSPortalGraphEntry, compoundFrustum) == 0x68, "BSPortalGraphEntry::compoundFrustum offset");
static_assert(offsetof(BSPortalGraphEntry, cellId) == 0x138, "BSPortalGraphEntry::cellId offset");
