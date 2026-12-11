// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::handlePolicy, queuedLOSEventCheckLock, queuedLOSEventChecks: CRASHLOGGER_PDB(59818@2026.10.24)
// VMHandle, FormID, LOSDataEvent fields handle, akViewerFormID, akTargetFormID, losEventType, lastLOSCheckResult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject, HasParent, GetParentHandle,
//   GetHandleScriptsMovedFrom, GetObjectForHandle, PersistHandle, ReleaseHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PreviousLOS, kGain, kLost, kBoth, kNoLOS: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM::LOSEventData, its constructor and EventType: SYMBOLS(tesv-2013-map)
// SkyrimVM::LoadLOSRegistrations: GUESS(low); the 2013 map uses a different name for the matching member
// BSTSmartPointer, its constructors, operator->, BSTSmartPointerIntrusiveRefCount, Acquire, Release: SYMBOLS(tesv-2013-map)
// BSTArray, Add, AddUninitialized, ConstructItems, BSTArrayHeapAllocator, BSTArrayBase, BSTArrayBase::AddUninitialized,
//   BSTArrayBase::QSize, BSTArrayBase::QEmpty: SYMBOLS(tesv-2013-map)
// BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, Allocate, Reallocate, Deallocate: SYMBOLS(tesv-2013-map)
// SkyrimScript::ReadFormIDFromSave: SYMBOLS(tesv-2013-map)
// LoadStorage, ReadWord, HandleReader, ReadHandle, EnsureInitialized, filterAllocator, allocatorState, refCount, data, capacity, size, allocator, kTotal: GUESS(low)
// Read, swapBytes, BSStorageSwapBytes, GetData, QBufferSize, kUnknown, kHasLOS: GUESS(low)
// Slot00..Slot03, unk08, unknown000, unknown340: GUESS(low); placeholders that keep the named members on their offsets
// Only the SkyrimVM member is compared; the container bodies reconstruct the template code it calls.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "BSStorageWord.h"

// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock, BSAutoLockDefaultPolicy: SYMBOLS(tesv-2013-map)
// owningThread, lockCount, lock: GUESS(low)
// GetCurrentThreadId: OBSERVED
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0) noexcept;
    void Unlock()
    {
        // Check ownership after reads made under the lock.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the owner clearance before releasing the last hold.
                _mm_mfence();
                _InterlockedCompareExchange(&lockCount, 0, 1);  // Release only the final lock hold.
            } else {
                _InterlockedDecrement(&lockCount);  // Atomically drop one recursive hold.
            }
        }
    }

private:
    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

template <class Mutex>
struct BSAutoLockDefaultPolicy
{
    static void Lock(Mutex& mutex) { mutex.Lock(); }
    static void Unlock(Mutex& mutex) { mutex.Unlock(); }
};

template <class Mutex, template <class> class AutoLockPolicy = BSAutoLockDefaultPolicy>
class BSAutoLock
{
public:
    explicit BSAutoLock(Mutex& mutex) : lock(&mutex) { AutoLockPolicy<Mutex>::Lock(*lock); }

    ~BSAutoLock()
    {
        if (lock) {
            AutoLockPolicy<Mutex>::Unlock(*lock);
        }
    }

private:
    Mutex* lock;
};

using VMHandle = std::uint64_t;

// A single byte has no byte order to convert.
inline void BSStorageSwapBytes(std::uint8_t&)
{
}

class LoadStorage
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual int Read(std::size_t a_size, void* a_destination) const;

    // Reads one value and converts it to the destination byte order in place.
    template <class Word>
    int ReadWord(Word& a_value) const
    {
        Word encoded;
        const int error = Read(sizeof(encoded), &encoded);
        if (error == 0) {
            a_value = encoded;
            if (swapBytes) {
                BSStorageSwapBytes(a_value);
            }
        }
        return error;
    }

    char unk08[4];   // 08
    bool swapBytes;  // 0C
};

namespace SkyrimScript
{
    bool ReadFormIDFromSave(const LoadStorage& a_storage, std::uint32_t& a_formID);
}

class HandleReader
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool ReadHandle(const LoadStorage& a_storage, VMHandle& a_handle) const;
};

class HandlePolicy
{
public:
    virtual ~HandlePolicy();                                                       // 00
    virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const;      // 01
    virtual bool IsHandleObjectAvailable(VMHandle a_handle) const;                 // 02
    virtual VMHandle EmptyHandle() const;                                          // 03
    virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_object) const;  // 04
    virtual bool HasParent(VMHandle a_handle) const;                               // 05
    virtual VMHandle GetParentHandle(VMHandle a_handle) const;                     // 06
    virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const;           // 07
    virtual void* GetObjectForHandle(std::uint32_t a_type, VMHandle a_handle) const;  // 08
    virtual void PersistHandle(VMHandle a_handle);                                 // 09
    virtual void ReleaseHandle(VMHandle a_handle);                                 // 0A
};

class MemoryManager
{
public:
    void EnsureInitialized(std::uint32_t& state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool aligned);
};

extern MemoryManager filterAllocator;
extern std::uint32_t allocatorState;

// Intrusive reference policy: the pointee keeps its own interlocked count.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* object)
    {
        _InterlockedIncrement(&object->refCount);  // Take one more shared reference.
    }

    static void Release(T* object)
    {
        if (_InterlockedDecrement(&object->refCount) == 0) {  // The last owner frees the object.
            delete object;
        }
    }
};

template <class T, template <class> class RefCountPolicy = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : pointer(nullptr) {}

    explicit BSTSmartPointer(T* object) : pointer(object)
    {
        if (pointer) {
            RefCountPolicy<T>::Acquire(pointer);
        }
    }

    BSTSmartPointer(const BSTSmartPointer& other) : pointer(other.pointer)
    {
        if (pointer) {
            RefCountPolicy<T>::Acquire(pointer);
        }
    }

    ~BSTSmartPointer()
    {
        if (pointer) {
            RefCountPolicy<T>::Release(pointer);
        }
    }

    T* operator->() const { return pointer; }

private:
    T* pointer;
};

class BSTArrayBase
{
public:
    // The allocator interface the shared growth code calls back into.
    struct IAllocatorFunctor
    {
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t count, std::uint32_t front, std::uint32_t shift,
            std::uint32_t back, std::uint32_t elementSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t QSize() const { return size; }
    bool QEmpty() const { return size == 0; }

    std::uint32_t AddUninitialized(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t elementSize);

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* GetData() const { return data; }
    std::uint32_t QBufferSize() const { return capacity; }

private:
    void* data;              // 00
    std::uint32_t capacity;  // 08
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}
    bool Allocate(std::uint32_t count, std::uint32_t elementSize) const override;
    bool Reallocate(std::uint32_t count, std::uint32_t front, std::uint32_t shift,
        std::uint32_t back, std::uint32_t elementSize) const override;
    void Deallocate() const override;

    Allocator* allocator;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray :
    public Allocator,
    public BSTArrayBase
{
public:
    // Appends a copy of the item; returns its index, or the all-ones index when the array cannot grow.
    std::uint32_t Add(const T& item)
    {
        const std::uint32_t index = AddUninitialized();
        if (index != static_cast<std::uint32_t>(-1)) {
            ConstructItems(index, 1, item);
        }
        return index;
    }

private:
    std::uint32_t AddUninitialized()
    {
        BSTArrayAllocatorFunctor<Allocator> allocator(this);
        return BSTArrayBase::AddUninitialized(allocator, this->QBufferSize(), sizeof(T));
    }

    void ConstructItems(std::uint32_t index, std::uint32_t count, const T& item)
    {
        T* items = static_cast<T*>(this->GetData()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            new (&items[i]) T(item);
        }
    }
};

class SkyrimVM
{
public:
    class LOSEventData
    {
    public:
        enum class EventType : std::uint32_t
        {
            kGain,
            kLost,
            kBoth,
            kTotal
        };

        enum class PreviousLOS : std::uint32_t
        {
            kUnknown,
            kHasLOS,
            kNoLOS,
            kTotal
        };

        LOSEventData(VMHandle a_handle, std::uint32_t a_viewer, std::uint32_t a_target, EventType a_type) :
            refCount(0), handle(a_handle), akViewerFormID(a_viewer), akTargetFormID(a_target),
            losEventType(a_type), lastLOSCheckResult(PreviousLOS::kUnknown)
        {}

        static void* operator new(std::size_t size) throw()
        {
            if (allocatorState != 2) {
                filterAllocator.EnsureInitialized(allocatorState);
            }
            return filterAllocator.Allocate(static_cast<std::uint32_t>(size), 0, false);
        }

        static void operator delete(void* storage, std::size_t size) noexcept;

        long refCount;                   // 00
        VMHandle handle;                 // 08
        std::uint32_t akViewerFormID;    // 10
        std::uint32_t akTargetFormID;    // 14
        EventType losEventType;          // 18
        PreviousLOS lastLOSCheckResult;  // 1C
    };

    bool LoadLOSRegistrations(const HandleReader& a_handles, const LoadStorage& a_storage);

private:
    std::uint8_t unknown000[0x338];
    HandlePolicy handlePolicy;                                // 338
    std::uint8_t unknown340[0x3C0];
    BSSpinLock queuedLOSEventCheckLock;                       // 700
    BSTArray<BSTSmartPointer<LOSEventData>> queuedLOSEventChecks;  // 708
};
