// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// BSStream, BSStream::~BSStream, NiStream: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// MemoryManager, Deallocate, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// pObjectRefMap, spNodeReferences, BSNodeReferences19b3a0: SYMBOLS(fo4-pdb) STANDIN
// BSTHashMapEntry19b3a0, BSTHashMap19b3a0, NiPointer19b3a0, DestroyEntry19b3a0, FreeTable19b3a0, DeleteThis, refCount, key, value, next, unk00, uiSize, uiFree, unk18, pTable, unk08, ptr: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../bscore/MemoryManager.h"

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

void DestroyEntry19b3a0(void** a_value, void** a_key) noexcept;  // callee at 0x19cf40

class NiStream
{
public:
    virtual ~NiStream();  // 00, callee at 0xee3be0

    std::uint8_t unk08[0x618];  // 08
};
static_assert(sizeof(NiStream) == 0x620, "NiStream size");

struct BSTHashMapEntry19b3a0
{
    void*                  key;    // 00
    void*                  value;  // 08
    BSTHashMapEntry19b3a0* next;   // 10
};
static_assert(sizeof(BSTHashMapEntry19b3a0) == 0x18, "BSTHashMapEntry19b3a0 size");

struct BSTHashMap19b3a0
{
    ~BSTHashMap19b3a0();

    std::uint8_t           unk00[0x0C];  // 00
    std::uint32_t          uiSize;          // 0C
    std::uint64_t          uiFree;          // 10
    std::uint8_t           unk18[0x10];  // 18
    BSTHashMapEntry19b3a0* pTable;          // 28
};
static_assert(offsetof(BSTHashMap19b3a0, uiSize) == 0x0C, "uiSize offset");
static_assert(offsetof(BSTHashMap19b3a0, uiFree) == 0x10, "uiFree offset");
static_assert(offsetof(BSTHashMap19b3a0, pTable) == 0x28, "pTable offset");
static_assert(sizeof(BSTHashMap19b3a0) == 0x30, "BSTHashMap19b3a0 size");

class BSNodeReferences19b3a0
{
public:
    virtual ~BSNodeReferences19b3a0();  // 00
    virtual void DeleteThis();  // 08

    // volatile: reference count shared between threads; changed with the interlocked intrinsics
    volatile std::uint32_t refCount;  // 08
};

template <class T>
class NiPointer19b3a0
{
public:
    ~NiPointer19b3a0()
    {
        T* old = ptr;
        // the reference count is shared with other threads
        if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {
            old->DeleteThis();
        }
    }

    T* ptr;  // 00
};

class BSStream : public NiStream
{
public:
    ~BSStream() override;  // 00, compared: 0x19b3a0

    BSTHashMap19b3a0*                      pObjectRefMap;     // 620
    NiPointer19b3a0<BSNodeReferences19b3a0> spNodeReferences;  // 628
};
static_assert(offsetof(BSStream, pObjectRefMap) == 0x620, "pObjectRefMap offset");
static_assert(offsetof(BSStream, spNodeReferences) == 0x628, "spNodeReferences offset");
