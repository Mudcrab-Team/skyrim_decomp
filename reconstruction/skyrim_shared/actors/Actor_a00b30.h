// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::Actor::GetForcedLandingMarker: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESForm, Actor, ObjectRefHandle, ExtraDataList, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VM, GetForcedLandingMarker, a_vm, a_stackId, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject {
public:
    virtual ~BSHandleRefObject();
    virtual void DeleteThis();

    // Decrements the reference count and deletes the object when the masked count reaches zero.
    void DecRefCount()
    {
        // Reference counts are updated concurrently across threads.
        const long remaining = _InterlockedDecrement(&refCount);
        if ((remaining & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;
    std::uint32_t unk0C;
};

template <class T>
class NiPointer {
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }

private:
    T* ptr;
};

template <class T>
class BSPointerHandle {
public:
    BSPointerHandle() : handle(0) {}

private:
    std::uint32_t handle;
};

template <class T>
class BSPointerHandleManagerInterface {
public:
    static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);
};

template <class Manager>
class BSPointerHandleSmartPointer;

template <class T>
class BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<T>> : public NiPointer<T> {
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<T>& a_handle)
    {
        BSPointerHandleManagerInterface<T>::GetSmartPointer(a_handle, *this);
    }
};

class TESForm {
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;
using ObjectRefHandle    = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

struct ExtraDataList {
    ObjectRefHandle GetForcedLandingMarker() const;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject {
public:
    std::uint8_t  unk30[0x40];
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR {
};

namespace papyrus {
namespace Actor {
class VM;
TESObjectREFR* GetForcedLandingMarker(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self);
}
}
