// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations follow the TESObjectREFR_300740 unit, as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, ExtraDataList, extraList, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, ObjectRefHandle, DoorTeleportData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetTeleportData, ExtraDataList::GetLockData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// REFR_LOCK, REFR_LOCK::GetLevel: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetLockLevel, TESObjectREFR::GetLock, gNullHandle, LookupReferenceByHandle, GetLinkedDoor as a free function, AcquireReferenceByHandle, AcquireLinkedDoor, NiPointer::reset, RefPointer301420: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3FF;

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    // Takes over an already counted object, releasing the one held before.
    void reset(T* a_counted)
    {
        if (ptr) {
            ptr->DecRefCount();
        }
        ptr = a_counted;
    }

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* operator->() const { return ptr; }
    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

struct DoorTeleportData;

struct REFR_LOCK;

class ExtraDataList
{
public:
    REFR_LOCK*        GetLockData() const;
    DoorTeleportData* GetTeleportData() const;

    std::uint8_t unk00[0x28];  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    REFR_LOCK*   GetLock();
    std::int32_t GetLockLevel();

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");

struct ObjectRefHandle
{
    std::uint32_t native;  // 00
};

extern ObjectRefHandle gNullHandle;  // data at 0x219e55c

// Take a counted reference to the object a handle names, or to the door the data links to; null when there is none.
TESObjectREFR* AcquireReferenceByHandle(const ObjectRefHandle& a_handle);
TESObjectREFR* AcquireLinkedDoor(DoorTeleportData* a_data);

// The two bodies below are stand-ins that only show these calls keep no copy of the output's address;
// they are not the image's bodies and are not compared.
// noinline: 0x17ed00
__declspec(noinline) inline bool LookupReferenceByHandle(const ObjectRefHandle& a_handle, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireReferenceByHandle(a_handle));
    return static_cast<bool>(a_out);
}

// noinline: 0x304ae0
__declspec(noinline) inline void GetLinkedDoor(DoorTeleportData* a_data, NiPointer<TESObjectREFR>& a_out)
{
    a_out.reset(AcquireLinkedDoor(a_data));
}

// A smart pointer resolved from a handle when it is made.
class RefPointer301420 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer301420(const ObjectRefHandle& a_handle) { LookupReferenceByHandle(a_handle, *this); }
};

struct REFR_LOCK
{
    std::int32_t GetLevel(TESObjectREFR* a_owner);
};
