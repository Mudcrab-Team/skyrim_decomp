// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayOwner_b8d9d0, unk10, unk20, unk30: GUESS(low) STANDIN; three arrays of four-byte elements in a referenced object, what they hold is not known
// ArrayOwner_b8d9d0 novtable: OBSERVED; the destructor stores no table of its own, only the one of hkBaseObject
// OwnedHeapArray_b8d9d0: from reconstruction/bshavok/OwnedHeapArray_b8d9d0.h, labelled there
// hkReferencedObjectInlineView: from reconstruction/bshavok/hkReferencedObjectInlineView.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/OwnedHeapArray_b8d9d0.h"

// The class ArrayOwner_b8d9d0 is an object that owns three arrays.
class __declspec(novtable) ArrayOwner_b8d9d0 : public hkReferencedObjectInlineView
{
public:
    // Gives back the storage of the three arrays, last one first.
    ~ArrayOwner_b8d9d0() override;  // 00

    OwnedHeapArray_b8d9d0<std::uint32_t> unk10;  // 10
    OwnedHeapArray_b8d9d0<std::uint32_t> unk20;  // 20
    OwnedHeapArray_b8d9d0<std::uint32_t> unk30;  // 30
};
static_assert(sizeof(ArrayOwner_b8d9d0) == 0x40, "ArrayOwner_b8d9d0 size");
