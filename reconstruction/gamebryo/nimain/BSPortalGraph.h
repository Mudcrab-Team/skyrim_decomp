// Source exposure: mixed (names and declarations from community headers; base classes, sizes and the compared functions from the pinned image).
// Code origin: original; local binary analysis and community declarations only
// 0xfda6e0 compared function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPortalGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSPortalGraph::~BSPortalGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown10, PortalRefTarget, PortalRefPtr, PortalBSTArrayHeapAllocator, PortalBSTArrayBase, PortalRefArray: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiRefObject.h"

class PortalRefTarget
{
public:
    virtual ~PortalRefTarget();
    virtual void DeleteThis();

    void DecRefCount();

    // volatile: _InterlockedDecrement parameter type requirement
    volatile long refCount;  // 08
};

struct PortalRefPtr
{
    ~PortalRefPtr();

    PortalRefTarget* ptr;  // 00
};

class PortalBSTArrayHeapAllocator
{
public:
    ~PortalBSTArrayHeapAllocator();
    void Release();

    void*         data;       // 00
    std::uint32_t capacity;   // 08
    std::uint32_t unknown0C;  // 0C
};

class PortalBSTArrayBase
{
public:
    ~PortalBSTArrayBase();

    std::uint32_t size;  // 00
};

class PortalRefArray : public PortalBSTArrayHeapAllocator, public PortalBSTArrayBase
{
public:
    ~PortalRefArray();
};
static_assert(sizeof(PortalRefArray) == 0x18, "PortalRefArray size");

class BSPortalGraph : public NiRefObject
{
public:
    BSPortalGraph();
    virtual ~BSPortalGraph();  // compared: 0xfdb1b0 (scalar deleting destructor)
    // BSPortalGraph::Functionfda6e0: GUESS(low); reads the word at 0x68
    std::uint32_t Functionfda6e0() const;

    // member: GUESS(low); storage at the offset the compared getter reads
    std::uint8_t pad10[0x58];  // 10
    std::uint32_t member68;    // 68
    std::uint8_t pad6C[0x5C];  // 6C
};
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");
