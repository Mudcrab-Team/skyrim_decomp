// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSTFreeList, BSTStaticFreeList, ActorMovementMessageMap, ActorMovementMessageMap::RawMessageHandlerWrapperType: EXE_RTTI
// BSTStaticFreeList::elements, FreeListElement6ba8c0, unk00, unk08: GUESS(low)
// FreeListElement6ba8c0: STANDIN GUESS(low); only its size and its destructor are known
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

template <int N>
class ActorMovementMessageMap
{
public:
    class RawMessageHandlerWrapperType;
};

template <class T>
class BSTFreeList
{
public:
    virtual ~BSTFreeList() {}

    std::uint8_t unk08[0x10];  // 08
};

// An entry of the list, destroyed out of line.
class FreeListElement6ba8c0
{
public:
    ~FreeListElement6ba8c0();  // callee at 0x6ba8c0

    std::uint8_t unk00[0x20];  // 00
};

// A free list that keeps its N entries in itself.
template <class T, int N>
class BSTStaticFreeList : public BSTFreeList<T>
{
public:
    ~BSTStaticFreeList() override;

    FreeListElement6ba8c0 elements[N];  // 18
};

using RawMessageHandlerFreeList = BSTStaticFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType, 16>;
static_assert(sizeof(RawMessageHandlerFreeList) == 0x218, "BSTStaticFreeList size");
