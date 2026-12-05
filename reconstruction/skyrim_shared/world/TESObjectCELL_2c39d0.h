// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from binary analysis; declarations from CommonLibSSE-NG (MIT) and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp (similar generic body: TestBit; CC0-1.0)
// Adapted inline helpers from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): include/RE/B/BSTArray.h (BSTArray::operator[])
// Labels: v2
// TESObjectCELL, TESWorldSpace, TESObjectREFR, BSSpinLock, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, formFlags, cellFlags, references, spinLock, worldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2c39d0, Function2cf550, Function311510, TestBit: GUESS(low)
#pragma once

#include "../../unmapped/support/BSHandleRefObject.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "../../unmapped/support/NiPointer.h"

// TestBit: GUESS(low); flag-word bit test by bit index.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class TESObjectCELL;

// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESWorldSpace {
public:
    void Function311510(void* a_ref);
};

// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class TESObjectREFR {
public:
    void DecRefCount()
    {
        handleRefObject.DecRefCount();
    }

    std::uint8_t      unk00[0x20];      // 00
    BSHandleRefObject handleRefObject;  // 20
};
static_assert(offsetof(TESObjectREFR, handleRefObject) == 0x20, "layout");

// BSTArrayBase: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class BSTArrayBase {
public:
    class IAllocatorFunctor {
    public:
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // 0xce0970
    ~BSTArrayBase();  // 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_alloc, std::uint32_t a_count, std::uint32_t a_elemSize);  // 0xce09f0

    std::uint32_t size;   // 00
};

// BSScrapArrayAllocator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
template <class T>
class BSScrapArrayAllocator {
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Deallocate();  // 0xce11f0

    class Functor : public BSTArrayBase::IAllocatorFunctor {
    public:
        explicit Functor(BSScrapArrayAllocator* a_alloc) : allocator(a_alloc) {}
        ~Functor() override {}
        BSScrapArrayAllocator* allocator;
    };

    void*         allocator;  // 00
    T*            data;       // 08
    std::uint32_t capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator<void*>) == 0x18, "layout");

template <class T, class Allocator = BSScrapArrayAllocator<T>>
class BSTArray : public Allocator, public BSTArrayBase {
public:
    explicit BSTArray(std::uint32_t a_reserve)
    {
        typename Allocator::Functor fn(this);
        InitialReserve(fn, a_reserve, sizeof(T));
    }

    ~BSTArray() noexcept
    {
        if (this->data) {
            if (this->size != 0) {
                T*          p = this->data;
                std::size_t n = this->size;
                do {
                    p->~T();
                    ++p;
                    --n;
                } while (n != 0);
            }
            this->Deallocate();
            this->size = 0;
        }
    }

    T& operator[](std::uint32_t a_index)
    {
        return this->data[a_index];
    }
};

class TESObjectCELL {
public:
    void Function2c39d0(TESWorldSpace* a_world);

    std::uint8_t   unk000[0x10];  // 000
    std::uint32_t  formFlags;     // 010
    std::uint8_t   unk014[0x2C];  // 014
    std::uint16_t  cellFlags;     // 040
    std::uint8_t   unk042[0x4E];  // 042
    std::uint8_t   references;    // 090
    std::uint8_t   unk091[0x8F];  // 091
    BSSpinLock     spinLock;      // 120
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, formFlags) == 0x10, "layout");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "layout");
static_assert(offsetof(TESObjectCELL, references) == 0x90, "layout");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "layout");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "layout");
