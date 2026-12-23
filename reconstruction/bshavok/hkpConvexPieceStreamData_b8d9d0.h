// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexPieceStreamData, hkbSequenceInternalState: EXE_RTTI; the classes of the tables whose deleting destructors call these two
// OwnedHeapArray_b8d9d0, DestroyElements_b8d9d0, a_elements, a_count: GUESS(low) STANDIN
// hkpConvexPieceStreamData::unk10, hkpConvexPieceStreamData::unk20, hkpConvexPieceStreamData::unk30: GUESS(low); arrays of four-byte elements, purposes unknown
// hkbSequenceInternalState::unk10, hkbSequenceInternalState::unk20, hkbSequenceInternalState::unk30, hkbSequenceInternalState::unk40: GUESS(low); arrays of four-byte elements, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// Destroys the elements of an array, last one first.
template <class T>
inline void DestroyElements_b8d9d0(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        a_elements[i].~T();
    }
}

// A heap array that destroys its elements and gives its storage back when it is destroyed.
template <class T>
class OwnedHeapArray_b8d9d0 : public hkHeapArray<T>
{
public:
    // hot path: the array teardown is part of its owner's destructor in every owner seen so far
    __forceinline ~OwnedHeapArray_b8d9d0()
    {
        DestroyElements_b8d9d0(this->_data, this->_size);
        this->ClearAndDeallocate();
    }
};

class hkpConvexPieceStreamData : public hkReferencedObjectInlineView
{
public:
    hkpConvexPieceStreamData();
    ~hkpConvexPieceStreamData() override = default;  // compared: 0xb8d9d0

    OwnedHeapArray_b8d9d0<std::uint32_t> unk10;  // 10
    OwnedHeapArray_b8d9d0<std::uint32_t> unk20;  // 20
    OwnedHeapArray_b8d9d0<std::uint32_t> unk30;  // 30
};
static_assert(sizeof(hkpConvexPieceStreamData) == 0x40, "hkpConvexPieceStreamData size");

class hkbSequenceInternalState : public hkReferencedObjectInlineView
{
public:
    hkbSequenceInternalState();
    ~hkbSequenceInternalState() override = default;  // compared: 0xae1360

    OwnedHeapArray_b8d9d0<std::uint32_t> unk10;  // 10
    OwnedHeapArray_b8d9d0<std::uint32_t> unk20;  // 20
    OwnedHeapArray_b8d9d0<std::uint32_t> unk30;  // 30
    OwnedHeapArray_b8d9d0<std::uint32_t> unk40;  // 40
};
static_assert(offsetof(hkbSequenceInternalState, unk40) == 0x40, "hkbSequenceInternalState::unk40 offset");
