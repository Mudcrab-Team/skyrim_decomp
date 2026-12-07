// Source exposure: mixed (pinned image listing and labelled declarations; 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Release is similar to CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h (MIT); BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// VMHandle, SkyrimVM::InventoryEventFilterMapLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// CRC32Calculator::SizeOf32, CRC32Calculator::SizeOf64: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTScatterTable capacity, free, good, sentinel, entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::LoadInventoryFilters, SkyrimVM::InventoryFilter, InventoryFilter::InventoryFilter, InventoryFilter::Load, InventoryFilter::QHasFilters: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, its constructors, operator->, BSTSmartPointerIntrusiveRefCount, Acquire, Release: SYMBOLS(tesv-2013-map)
// BSTHashMap, SetAt, Reserve, BSTSet, QSize: SYMBOLS(tesv-2013-map)
// BSTScatterTableBase, SetAtImpl, ReserveImpl, Rehash, RoundUp, InitializeTable, SetTableCounters: SYMBOLS(tesv-2013-map)
// BSTScatterTableHeapAllocator, Allocate, BSTScatterTableDefaultHashPolicy, NoOpPreviousValueFunctor, QTerminatorAddr, deadbeef, BSTScatterTableEntry, SetValue: SYMBOLS(tesv-2013-map)
// SkyrimVM::inventoryEventFilters, InventoryFilter::refCount, forms, formLists, BSTSetEntry, BSTSet::Insert, Construct, HashKey: GUESS(low)
// LoadStorage, ReadWord, ReadFormID, HandleReader, ReadHandle, HandlePolicy, EmptyHandle, ScriptVM, GetHandlePolicy: GUESS(low)
// EnsureInitialized, filterAllocator, allocatorState, hashPolicy, unknown fields: GUESS(low)
// Only the SkyrimVM member is compared; the container bodies reconstruct the template code it calls.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>

#include "../bscore/BSStorageWord.h"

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
                BSStorageWord::SwapBytes(a_value);
            }
        }
        return error;
    }

    bool ReadFormID(std::uint32_t& a_value) const;

    char unk08[4];   // 08
    bool swapBytes;  // 0C
};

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
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual VMHandle EmptyHandle();
};

class ScriptVM
{
public:
    virtual ~ScriptVM();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual HandlePolicy& GetHandlePolicy();
};

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t& result, std::uint32_t key);
    static void SizeOf64(std::uint32_t& result, std::uint64_t key);
};

inline std::uint32_t HashKey(std::uint32_t key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf32(hash, key);
    return hash;
}

inline std::uint32_t HashKey(std::uint64_t key)
{
    std::uint32_t hash;
    CRC32Calculator::SizeOf64(hash, key);
    return hash;
}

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

    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        T* const incoming = other.pointer;
        if (incoming != pointer) {
            T* const old = pointer;
            if (incoming) {
                RefCountPolicy<T>::Acquire(incoming);
            }
            pointer = incoming;
            if (old) {
                RefCountPolicy<T>::Release(old);
            }
        }
        return *this;
    }

    T* operator->() const { return pointer; }

private:
    T* pointer;
};

template <class Key, class Value>
struct BSTScatterTableEntry
{
    void Construct(const Key& newKey, const Value& newValue, BSTScatterTableEntry* newNext)
    {
        key = newKey;
        new (&value) Value(newValue);
        next = newNext;
    }

    template <class Functor>
    void SetValue(const Value& newValue, Functor& previousValue)
    {
        previousValue = value;
        value = newValue;
    }

    Key key;                      // 00
    Value value;                  // 08
    BSTScatterTableEntry* next;   // 10
};

template <class Key>
struct BSTSetEntry
{
    void Construct(const Key& newKey, const Key&, BSTSetEntry* newNext)
    {
        key = newKey;
        next = newNext;
    }

    template <class Functor>
    void SetValue(const Key&, Functor&)
    {
    }

    Key key;            // 00
    BSTSetEntry* next;  // 08
};

// The hash policy of the tables: an empty object.
struct BSTScatterTableDefaultHashPolicy
{
};

template <class Entry>
struct BSTScatterTableHeapAllocator
{
    Entry* Allocate(std::uint32_t count) const;
};

// The table part shared by the maps and sets of this unit: a chained table whose free slots
// have a null next pointer and whose chains end at the terminator address.
template <class Entry>
class BSTScatterTableBase
{
public:
    struct NoOpPreviousValueFunctor
    {
        template <class Value>
        void operator=(const Value&)
        {
        }
    };

    BSTScatterTableBase() : capacity(0), free(0), good(0), sentinel(QTerminatorAddr()), entries(nullptr) {}
    ~BSTScatterTableBase();

    std::uint32_t QSize() const { return capacity - free; }

    // Chains end at this address instead of a null pointer, so a null next marks a free slot.
    static Entry* QTerminatorAddr()
    {
        static std::uint8_t deadbeef[] = { 0xDE, 0xAD, 0xBE, 0xEF };
        return reinterpret_cast<Entry*>(deadbeef);
    }

    // The smallest power of two that holds the count.
    static std::uint32_t RoundUp(std::uint32_t count)
    {
        std::uint32_t rounded = 1;
        int doublings = 31;
        while (rounded < count) {
            if (doublings-- == 0) {
                break;
            }
            rounded *= 2;
        }
        return rounded;
    }

    void InitializeTable(Entry* table)
    {
        entries = table;
    }

    void SetTableCounters(std::uint32_t count)
    {
        capacity = count;
        free = count;
        good = count;
    }

    // Sizes an empty, never allocated table for the expected number of entries.
    void ReserveImpl(std::uint32_t count)
    {
        if (count && !entries && !capacity) {
            std::uint32_t newCapacity = RoundUp(count);
            Entry* const table = allocator.Allocate(newCapacity);
            InitializeTable(table);
            if (table) {
                SetTableCounters(newCapacity);
                Entry* entry = table;
                while (newCapacity != 0) {
                    entry->next = nullptr;
                    ++entry;
                    --newCapacity;
                }
            }
        }
    }

    template <class Key, class Value, class Functor>
    // noinline: out-of-line calls to this member in the pinned image
    __declspec(noinline) bool SetAtImpl(const Key& key, const Value& value, Functor& previousValue);

    void Rehash();

    std::uint32_t unknown00;                        // 00
    std::uint32_t capacity;                         // 04
    std::uint32_t free;                             // 08
    std::uint32_t good;                             // 0C
    Entry* sentinel;                                // 10
    BSTScatterTableDefaultHashPolicy hashPolicy;    // 18
    BSTScatterTableHeapAllocator<Entry> allocator;  // 19
    Entry* entries;                                 // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    using Entry = BSTScatterTableEntry<Key, Value>;

    bool SetAt(const Key& key, const Value& value)
    {
        typename BSTScatterTableBase<Entry>::NoOpPreviousValueFunctor previousValue;
        return table.SetAtImpl(key, value, previousValue);
    }

    void Reserve(std::uint32_t count) { table.ReserveImpl(count); }

    std::uint32_t QSize() const { return table.QSize(); }

private:
    std::uint64_t unknown00;           // 00
    BSTScatterTableBase<Entry> table;  // 08
};

template <class Key>
class BSTSet
{
public:
    using Entry = BSTSetEntry<Key>;

    bool Insert(const Key& key)
    {
        typename BSTScatterTableBase<Entry>::NoOpPreviousValueFunctor previousValue;
        return table.SetAtImpl(key, key, previousValue);
    }

    std::uint32_t QSize() const { return table.QSize(); }

private:
    std::uint64_t unknown00;           // 00
    BSTScatterTableBase<Entry> table;  // 08
};

template <class Entry>
template <class Key, class Value, class Functor>
// noinline: out-of-line calls to this member in the pinned image
__declspec(noinline) bool BSTScatterTableBase<Entry>::SetAtImpl(const Key& key, const Value& value, Functor& previousValue)
{
    const std::uint32_t hash = HashKey(key);
    for (;;) {
        if (entries) {
            const std::uint32_t mask = capacity - 1;
            Entry* const entry = &entries[hash & mask];
            if (!entry->next) {
                entry->Construct(key, value, sentinel);
                --free;
                return true;
            }

            Entry* current = entry;
            do {
                if (current->key == key) {
                    current->SetValue(value, previousValue);
                    return true;
                }
                current = current->next;
            } while (current != sentinel);

            if (free) {
                Entry* freeEntry = nullptr;
                do {
                    good = (good - 1) & mask;
                    if (!entries[good].next) {
                        freeEntry = &entries[good];
                    }
                } while (!freeEntry);
                --free;

                Entry* home = &entries[HashKey(entry->key) & (capacity - 1)];
                if (entry == home) {
                    // The slot holds the head of its own chain: link the new entry behind it.
                    freeEntry->Construct(key, value, entry->next);
                    entry->next = freeEntry;
                } else {
                    // The slot holds an entry of another chain: move that entry out first.
                    while (home->next != entry) {
                        home = home->next;
                    }
                    std::memcpy(freeEntry, entry, sizeof(Entry));
                    home->next = freeEntry;
                    entry->Construct(key, value, sentinel);
                }
                return true;
            }
        }
        Rehash();
    }
}

class MemoryManager
{
public:
    void EnsureInitialized(std::uint32_t& state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool aligned);
};

extern MemoryManager filterAllocator;
extern std::uint32_t allocatorState;

class SkyrimVM
{
public:
    class InventoryFilter
    {
    public:
        InventoryFilter() : refCount(0) {}

        static void* operator new(std::size_t size) throw()
        {
            if (allocatorState != 2) {
                filterAllocator.EnsureInitialized(allocatorState);
            }
            return filterAllocator.Allocate(static_cast<std::uint32_t>(size), 0, false);
        }

        static void operator delete(void* storage, std::size_t size) noexcept;

        // Reads the form ids of both sets.
        bool Load(const LoadStorage& storage)
        {
            std::uint32_t formCount = 0;
            std::uint32_t formListCount = 0;
            bool ok = storage.ReadWord(formCount) == 0 && storage.ReadWord(formListCount) == 0;
            std::uint32_t formID = 0;
            std::uint32_t i;
            for (i = 0; ok && i < formCount; ++i) {
                ok = storage.ReadFormID(formID);
                if (ok) {
                    forms.Insert(formID);
                }
            }
            for (i = 0; ok && i < formListCount; ++i) {
                ok = storage.ReadFormID(formID);
                if (ok) {
                    formLists.Insert(formID);
                }
            }
            return ok;
        }

        bool QHasFilters() const
        {
            return forms.QSize() || formLists.QSize();
        }

        long refCount;                    // 00
        std::uint32_t unknown04;          // 04
        BSTSet<std::uint32_t> forms;      // 08
        BSTSet<std::uint32_t> formLists;  // 38
    };

    bool LoadInventoryFilters(const HandleReader& a_handles, const LoadStorage& a_storage);

private:
    std::uint8_t unknown0000[0x210];
    ScriptVM* impl;                                                                // 0210
    std::uint8_t unknown0218[0x8738];
    BSSpinLock InventoryEventFilterMapLock;                                        // 8950
    BSTHashMap<VMHandle, BSTSmartPointer<InventoryFilter>> inventoryEventFilters;  // 8958
};

static_assert(sizeof(SkyrimVM::InventoryFilter) == 0x68, "Inventory filter layout");
