// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling through the included header; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Resemblance: the origin check reports GLock::Lock, GLock::Unlock, Locker::Locker, Locker::~Locker as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:29, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:34, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:8, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:14 (MIT); that file was not opened for this note, and the unit records no body adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14203be90.cpp:78 resembles Locker::~Locker (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ReleaseLineMeshEntry: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Render::Text::ReleaseLineMeshEntry
// LineMeshContainer, LineMeshCacheEntry, LineMeshArrayHdr, table, arrayA, arrayB, ref, next, prev, container, owner: CRASHLOGGER_PDB(59818@2026.10.24); its table of types
// LineMeshCache, LineMeshTable, LineMeshTable::Entry, LineMeshOwner, LineMeshHandle, LineMeshHandle::Release, LineMeshSet, LineMeshSet::Clear, set, handle, mode, Slot00 to Slot1C, ReleaseHandle, unk00, freeHead, unk78, lock, sizeMask, nextInChain, GetEntries, unk08, unk48, kEmpty, kReleaseMode, CriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, section, lockToHold: GUESS(low)
// Memory, Memory::Free: declared and labelled in the included header
// GLock, GLock::Lock, GLock::Unlock, GLock::Locker, GLock::Locker::lock, GLock::cs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnterCriticalSection, LeaveCriticalSection: Windows API names
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "ArrayUnsafeBase_e1f050.h"

struct CriticalSection {
    void*         debugInfo;
    std::int32_t  lockCount;
    std::int32_t  recursionCount;
    void*         owningThread;
    void*         lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size is 0x28");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* section);

class GLock {
public:
    void Lock() { EnterCriticalSection(&cs); }
    void Unlock() { LeaveCriticalSection(&cs); }

    class Locker {
    public:
        explicit Locker(GLock* lockToHold) : lock(lockToHold) { lock->Lock(); }
        ~Locker() { lock->Unlock(); }

        GLock* lock;
    };

    CriticalSection cs;
};
static_assert(sizeof(GLock) == 0x28, "GLock size is 0x28");

struct LineMeshHandle;

// What keeps the drawn form of a line mesh; a handle asks it to let go.
class LineMeshOwner {
public:
    virtual void Slot00();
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
    virtual void ReleaseHandle(LineMeshHandle* handle, std::uint32_t mode);  // 1D
};

// Refers to the drawn form of a line mesh.
struct LineMeshHandle {
    static constexpr std::uint32_t kReleaseMode = 3;

    ~LineMeshHandle() { Release(); }

    // Lets go of the drawn form and forgets it.
    void Release()
    {
        if (ref) {
            ref->ReleaseHandle(this, kReleaseMode);
        }
        ref = nullptr;
        unk08 = nullptr;
    }

    LineMeshOwner* ref;    // 00
    void*          unk08;  // 08
};
static_assert(sizeof(LineMeshHandle) == 0x10, "LineMeshHandle size");

// A hash table: this header, then its entries.
struct LineMeshTable {
    static constexpr std::ptrdiff_t kEmpty = -2;

    struct Entry {
        std::ptrdiff_t nextInChain;  // 00
        std::uint8_t   unk08[0x38];  // 08
    };
    static_assert(sizeof(Entry) == 0x40, "a table entry takes 0x40 bytes");

    Entry* GetEntries() { return reinterpret_cast<Entry*>(this + 1); }

    std::size_t unk00;     // 00
    std::size_t sizeMask;  // 08
};
static_assert(sizeof(LineMeshTable) == 0x10, "LineMeshTable size");

struct LineMeshArrayHdr {
    ~LineMeshArrayHdr() { Memory::Free(data); }

    void*       data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
static_assert(sizeof(LineMeshArrayHdr) == 0x18, "LineMeshArrayHdr size");

// The entries of a line mesh.
struct LineMeshSet {
    ~LineMeshSet() { Clear(); }

    // Empties every entry and frees the table.
    void Clear()
    {
        if (table) {
            const std::size_t mask = table->sizeMask;
            for (std::size_t i = 0; i <= mask; ++i) {
                LineMeshTable::Entry* entry = &table->GetEntries()[i];
                if (entry->nextInChain != LineMeshTable::kEmpty) {
                    entry->nextInChain = LineMeshTable::kEmpty;
                }
            }
            Memory::Free(table);
            table = nullptr;
        }
    }

    LineMeshTable* table;  // 00
};

// The mesh of one line of text. Its members clean up after themselves. The image has that cleanup in the deleting
// destructor at 0xe6df20, the callee of `delete`; this unit does not list that function.
struct LineMeshContainer {
    static void operator delete(void* memory) { Memory::Free(memory); }

    LineMeshSet      set;          // 00
    LineMeshArrayHdr arrayA;       // 08
    LineMeshArrayHdr arrayB;       // 20
    LineMeshHandle   handle;       // 38
    std::uint8_t     unk48[0x30];  // 48
};
static_assert(offsetof(LineMeshContainer, handle) == 0x38, "LineMeshContainer::handle offset");
static_assert(sizeof(LineMeshContainer) == 0x78, "LineMeshContainer size");

struct LineMeshCacheEntry {
    LineMeshCacheEntry*   next;       // 00
    LineMeshCacheEntry*   prev;       // 08
    LineMeshContainer*    container;  // 10
    struct LineMeshCache* owner;      // 18
};
static_assert(sizeof(LineMeshCacheEntry) == 0x20, "LineMeshCacheEntry size");

struct LineMeshCache {
    std::uint8_t        unk00[0x70];   // 000
    LineMeshCacheEntry* freeHead;      // 070
    std::uint8_t        unk78[0xE38];  // 078
    GLock               lock;          // EB0
};
static_assert(offsetof(LineMeshCache, freeHead) == 0x70, "freeHead sits at 0x70");
static_assert(offsetof(LineMeshCache, lock) == 0xEB0, "lock sits at 0xEB0");

// Releases an entry's mesh under lock and returns owned entries to the free list.
void ReleaseLineMeshEntry(LineMeshCache* cache, LineMeshCacheEntry* entry);  // compared: 0xe70130
