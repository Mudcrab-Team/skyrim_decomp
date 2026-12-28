// Source exposure: mixed (community declarations; sibling symbol map; the pinned image listing; shared AutoMemContext and BSHandleRefObject headers; FNV, Fallout 3 and Fallout 4 siblings named only through the origin check).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the origin check reports the sibling resemblances below (not opened while drafting, nothing adapted).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL, TESObjectREFR, TESForm, BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock, BSHandleRefObject, NiPointer, BSContainer, ForEachResult, kStop, kContinue, references, next, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// GetOccupied, BeginImpl, EndImpl, ForEach, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map)
// GetCurrentThreadId: OBSERVED; the kernel32 import
// TESObjectCELL::Function2c3060, CellReferenceTable, Entry, Shim, Visitor2c3060, Visitor2c3060::Function2d1e70, cellRefLock, owningThread, lockCount, out, kCellMemContext, key, capacity, entries, current, end, visit, ptr, Retain, a_pauses, a_out, a_ref, a_object, a_start, a_end, a_current, a_other, a_visit, threadID, occupied, first, last, start, it, result, unk00, unk04, unk08, unk0C, unk10, unk18, unk90, unkB8, context, visitor, shim: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/BSHandleRefObject.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

template <class T>
class NiPointer
{
public:
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }

    ~NiPointer()
    {
        if (ptr)
        {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    static T* Retain(T* a_object)
    {
        if (a_object)
        {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80

    void Unlock() noexcept
    {
        _mm_lfence();  // load fence before reading owner
        const std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID)
        {
            if (lockCount == 1)
            {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing owner
                _InterlockedCompareExchange(&lockCount, 0, 1);  // release final recursive hold atomically
            }
            else
            {
                _InterlockedDecrement(&lockCount);  // drop one recursive hold atomically
            }
        }
    }

    std::uint32_t owningThread;  // 00
    long          lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x08, "BSSpinLock size");

class CellReferenceTable
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;   // 00
        Entry*                   next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellReferenceTable::Entry size");

    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end)
        {
            if (current->next)
            {
                occupied = true;
            }
            else
            {
                ++current;
            }
        }
        return current;
    }

    struct ConstIterator
    {
        ConstIterator() : current(nullptr), end(nullptr) {}
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            bool occupied = false;
            while (!occupied)
            {
                ++current;
                if (current >= end)
                {
                    break;
                }
                if (current->next)
                {
                    occupied = true;
                }
            }
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start)
        {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries)
        {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    template <class Visitor>
    class Shim
    {
    public:
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref)
        {
            return visit(a_ref);
        }

    private:
        Visitor& visit;  // 00
    };

    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue)
        {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};

struct Visitor2c3060
{
    explicit Visitor2c3060(void* a_out) : out(a_out) {}

    BSContainer::ForEachResult Function2d1e70(NiPointer<TESObjectREFR> a_ref);  // callee at 0x2d1e70

    BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref)
    {
        return Function2d1e70(a_ref);
    }

    void* out;  // 00
};

class TESObjectCELL
{
public:
    void Function2c3060(void* a_out);  // compared: 0x2c3060

    std::uint8_t       unk00[0x90];  // 000
    CellReferenceTable references;   // 090
    std::uint8_t       unkB8[0x68];  // 0B8
    BSSpinLock         cellRefLock;  // 120
};
static_assert(offsetof(TESObjectCELL, references) == 0x90, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, cellRefLock) == 0x120, "TESObjectCELL::cellRefLock offset");

constexpr std::uint32_t kCellMemContext = 0x67;
