// Source exposure: mixed (community headers; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (NiPointer::~NiPointer resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR: EXE_RTTI
// TESObjectREFR::GetLockData, ExtraDataList::GetTeleportData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::extraList, ExtraDataList, ExtraDataList::GetByType, BSExtraData, BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::DecRefCount, NiPointer, kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::unk00, TESObjectREFR::handleRefObject, TESObjectREFR::unk30, DoorTeleportData3015, DoorTeleportData3015::linkedDoor, DoorTeleportData3015::unk04, LookupRefrByHandle17ed00, BSHandleRefObject::refCount, kLock, linked, handle, extra, teleport, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSExtraData;

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // The atomic release updates the shared count.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr long kRefCountMask = 0x3ff;
    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;  // 08
};

struct DoorTeleportData3015
{
    // 00
    std::uint32_t linkedDoor;
    // 04
    std::uint32_t unk04;
};

class ExtraDataList
{
public:
    BSExtraData*          GetByType(std::uint32_t type);
    DoorTeleportData3015* GetTeleportData();

    // 00
    std::uint8_t unk00[0x18];
};

class TESObjectREFR;

template <class T>
class NiPointer
{
public:
    NiPointer() :
        ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->handleRefObject.DecRefCount();
        }
    }

    T* ptr;
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kLock = 0x2A;

    // The lock extra data of this reference, or else of the reference its teleport data points to.
    BSExtraData* GetLockData();

    // 00
    std::uint8_t unk00[0x20];
    // 20
    BSHandleRefObject handleRefObject;
    // 30
    std::uint8_t unk30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(0x70 == offsetof(TESObjectREFR, extraList), "extra data list offset");
static_assert(0x28 == offsetof(TESObjectREFR, handleRefObject) + sizeof(void*), "count sits 8 bytes into the handle object");

// Looks the reference for a handle up and stores it in out.
void LookupRefrByHandle17ed00(const std::uint32_t& handle, NiPointer<TESObjectREFR>& out);

// A reference handle; get() hands back the reference it names.
class ObjectRefHandle
{
public:
    NiPointer<TESObjectREFR> get() const;

    // 00
    std::uint32_t native;
};
