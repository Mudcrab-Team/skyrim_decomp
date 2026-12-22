// Source exposure: mixed (the pinned image listing, its run-time type information and its Havok member table; through hkReferencedObjectInlineView.h, CommonLibSSE-NG declarations; the further sources that the included hkHeapArray_b96a60.h names, though no name or layout written here comes from those).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCompiledExpressionSet_ae0a60, ~hkbCompiledExpressionSet_ae0a60: EXE_RTTI STANDIN; the class named by the table whose first slot calls this destructor
// rpn, expressionToRpnIndex, numExpressions, hkbCompiledExpressionSetToken, data, type, operator_: OBSERVED; names and offsets from the image's Havok member tables
// OwnedHeapArray_ae0a60: GUESS(low)
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkReferencedObjectInlineView.h"

// An hkHeapArray that gives its storage back when it is destroyed; hkHeapArray itself declares no destructor.
template <class T>
class OwnedHeapArray_ae0a60 : public hkHeapArray<T>
{
public:
    ~OwnedHeapArray_ae0a60() { this->ClearAndDeallocate(); }
};

// One entry of a compiled expression; the last member's name in the image is a C++ keyword, so it ends in an underscore here.
struct hkbCompiledExpressionSetToken
{
    float       data;       // 00
    std::int8_t type;       // 04
    std::int8_t operator_;  // 05
};
static_assert(sizeof(hkbCompiledExpressionSetToken) == 0x8, "hkbCompiledExpressionSetToken size");

// The merged hkbCompiledExpressionSet (hkbCompiledExpressionSet_adfcd0.h) has no members and no destructor.
class hkbCompiledExpressionSet_ae0a60 : public hkReferencedObjectInlineView
{
public:
    hkbCompiledExpressionSet_ae0a60();

    // Destroys both arrays, which gives their storage back.
    // 0xae0a60
    ~hkbCompiledExpressionSet_ae0a60() override = default;

    OwnedHeapArray_ae0a60<hkbCompiledExpressionSetToken> rpn;                   // 10
    OwnedHeapArray_ae0a60<std::int32_t>                  expressionToRpnIndex;  // 20
    std::int8_t                                          numExpressions;        // 30
};
static_assert(sizeof(hkbCompiledExpressionSet_ae0a60) == 0x38, "the size its deleting destructor passes to the delete");
