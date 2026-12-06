// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// QueuedHead, QueuedHead::QueuedHead, QueuedHead::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(fo4-pdb) STANDIN
// BSHandleRefObject, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// HeadEntry19c060, HeadTable19c060, HeadSubSys19c060, HeadRefObject19c060, RefPtr19c060, ModelDBPtr19c060, gHeadSys19c060, RemoveEntry, Remove, DecRefCount, unk00, unk08, unk30, unk3C, unk40, unk48, table1F8, refCount, ref, ptr: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bssystem/QueuedReference.h"

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

struct HeadEntry19c060
{
    std::uint8_t  pad00[0x0C];  // 00
    volatile long refCount;     // 0C
};

struct HeadTable19c060
{
    void Remove(HeadEntry19c060* a_entry)
    {
        RemoveEntry(a_entry, unk30 + 1);
    }

    void RemoveEntry(HeadEntry19c060* a_entry, std::uint32_t a_id) noexcept;

    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t unk30;        // 30
};

struct HeadSubSys19c060
{
    std::uint8_t    unk00[0x1F8];  // 000
    HeadTable19c060 table1F8;      // 1F8
};

extern HeadSubSys19c060* gHeadSys19c060;

// A counted handle to a model database entry; the last holder removes the entry from its table.
class ModelDBPtr19c060
{
public:
    ModelDBPtr19c060(HeadEntry19c060* a_ptr) :
        ptr(a_ptr)
    {
    }

    // Forced inline: the pinned deleting destructor expands this release loop.
    __forceinline ~ModelDBPtr19c060()
    {
        HeadEntry19c060* entry = ptr;
        if (entry) {
            HeadSubSys19c060* sys = gHeadSys19c060;
            long old = entry->refCount;
            bool done = false;
            do {
                long expected = old;
                if (old == 0x30000001) {
                    // atomic claim of the last reference before the entry is removed
                    old = _InterlockedCompareExchange(&entry->refCount, 0x40000000, old);
                    if (old == 0x30000001) {
                        sys->table1F8.Remove(entry);
                        break;
                    }
                } else {
                    // atomic release of one reference
                    old = _InterlockedCompareExchange(&entry->refCount, old - 1, old);
                    done = (old == expected);
                }
            } while (!done);
        }
    }

    HeadEntry19c060* ptr;  // 00
};

class HeadRefObject19c060
{
public:
    virtual ~HeadRefObject19c060();  // 00
    virtual void DeleteThis();       // 08

    void DecRefCount()
    {
        // atomic release: destroy on zero
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
};

template <class T>
class RefPtr19c060
{
public:
    RefPtr19c060(T* a_ptr) :
        ptr(a_ptr)
    {
    }

    ~RefPtr19c060()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedFile
{
public:
    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);
    virtual ~QueuedFile();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class QueuedHead : public QueuedFile
{
public:
    QueuedHead(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority, QueuedFile* a_parent);
    ~QueuedHead() override = default;

    BSPointerHandle<TESObjectREFR>    ref;    // 38
    std::uint32_t                     unk3C;  // 3C
    RefPtr19c060<HeadRefObject19c060> unk40;  // 40
    ModelDBPtr19c060                  unk48;  // 48
};
static_assert(offsetof(QueuedHead, ref) == 0x38, "QueuedHead::ref offset");
static_assert(offsetof(QueuedHead, unk40) == 0x40, "QueuedHead::unk40 offset");
static_assert(offsetof(QueuedHead, unk48) == 0x48, "QueuedHead::unk48 offset");
static_assert(sizeof(QueuedHead) == 0x50, "QueuedHead size");
