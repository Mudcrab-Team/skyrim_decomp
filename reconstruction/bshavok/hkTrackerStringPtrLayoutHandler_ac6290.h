// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkTrackerStringPtrLayoutHandler: EXE_RTTI
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// TypeTree, unk00, unk30, LayoutType, GetLength, GetChars, _stringAndFlag, TrackedBlock, type, size, start, numBytes, MemorySnapshot, FindBlock, GetBlockStart, Unk01, Unk02, Unk03, Slot04: GUESS(low); offsets and sizes are from the listing
// HeapAllocator: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkTrackerStringPtrLayoutHandler (hkTrackerLayoutHandler)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class TypeTree
{
public:
    std::uint8_t unk00[0x30];  // 00
    const void*  unk30;        // 30
};

struct LayoutType
{
    std::uint8_t    unk00[0x30];  // 00
    const TypeTree* unk30;        // 30
};

// A string that may own its characters: the lowest bit says so.
class hkStringPtr
{
public:
    std::int32_t GetLength() const;  // callee at 0xaa7850
    const char*  GetChars() const { return reinterpret_cast<const char*>(_stringAndFlag & ~static_cast<std::uintptr_t>(1)); }

    std::uintptr_t _stringAndFlag;  // 00
};

struct TrackedBlock
{
    // Names a block and its type.
    TrackedBlock(const void* a_type, void* a_start, std::int64_t a_numBytes) :
        type(a_type),
        size(static_cast<std::int32_t>(a_numBytes)),
        start(a_start),
        numBytes(a_numBytes)
    {}

    const void*  type;      // 00
    std::int32_t size;      // 08
    void*        start;     // 10
    std::int64_t numBytes;  // 18
};

class MemorySnapshot;

const void* FindBlock(const MemorySnapshot& a_snapshot, const void* a_start);  // callee at 0xabce30

class HeapAllocator : public hkMemoryAllocator
{
public:
    void* GetBlockStart(const void* a_address);  // callee at 0xaa3a60
};

class hkTrackerStringPtrLayoutHandler : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Slot04(void* a_unk1, const LayoutType& a_type, const MemorySnapshot& a_snapshot, const hkStringPtr* a_string, hkArray<TrackedBlock>& a_blocks);
};
