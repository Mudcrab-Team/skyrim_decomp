// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations follow the TESObjectREFR_300810 unit, as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, AddChange, ExtraDataList, extraList, parentCell, TESObjectCELL, BSHandleRefObject, DeleteThis, DecRefCount, NiPointer, ObjectRefHandle, DoorTeleportData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraTeleport::GetLinkedDoor: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::Function300560, ExtraDataList::Function1645d0, TESObjectCELL::Function2be5d0, gNullHandle, LookupReferenceByHandle, GetLinkedDoor as a free function, AcquireReferenceByHandle, AcquireLinkedDoor, NiPointer::reset, RefPointer300560: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();                                   // 00
    virtual void Unk_01();                                // 01
    virtual void Unk_02();                                // 02
    virtual void Unk_03();                                // 03
    virtual void Unk_04();                                // 04
    virtual void Unk_05();                                // 05
    virtual void Unk_06();                                // 06
    virtual void Unk_07();                                // 07
    virtual void Unk_08();                                // 08
    virtual void Unk_09();                                // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};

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
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

struct DoorTeleportData;

class TESObjectCELL
{
public:
    TESForm* Function2be5d0() const;
};

class ExtraDataList
{
public:
    TESForm*          Function1645d0() const;
    DoorTeleportData* GetTeleportData() const;

    std::uint8_t unk00[0x28];  // 00
};

class TESObjectREFR :
    public TESForm,           // 00
    public BSHandleRefObject  // 20
{
public:
    TESForm* Function300560() const;

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x08];  // 68
    ExtraDataList  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parentCell offset");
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
class RefPointer300560 : public NiPointer<TESObjectREFR>
{
public:
    explicit RefPointer300560(const ObjectRefHandle& a_handle) { LookupReferenceByHandle(a_handle, *this); }
};
