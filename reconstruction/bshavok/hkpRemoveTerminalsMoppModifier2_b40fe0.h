// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRemoveTerminalsMoppModifier2, hkpRemoveTerminalsMoppModifier, hkpMoppModifier: EXE_RTTI; the slots after the destructor are not declared
// a_code, a_keys, unk18, unk28, keys, MoppBox, minimum, maximum, everything, code, kFarAway: GUESS(low)
// hkpMoppCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkHeapArray_b96a60.h"
#include "bshavok/hkbAnimationBindingWithTriggers_af9940.h"

class hkpMoppCode;

class hkpMoppModifier
{
public:
    virtual ~hkpMoppModifier();  // 00
};

class hkpRemoveTerminalsMoppModifier : public hkReferencedObject, public hkpMoppModifier
{
public:
    hkpRemoveTerminalsMoppModifier() : unk28(nullptr) {}
    ~hkpRemoveTerminalsMoppModifier() override;

    hkHeapArray<std::uint32_t> unk18;  // 18
    void*                      unk28;  // 28
};
static_assert(offsetof(hkpRemoveTerminalsMoppModifier, unk18) == 0x18, "unk18 offset");

class hkpRemoveTerminalsMoppModifier2 : public hkpRemoveTerminalsMoppModifier
{
public:
    hkpRemoveTerminalsMoppModifier2(const hkpMoppCode* a_code, const hkArray<std::uint32_t>* a_keys);
    ~hkpRemoveTerminalsMoppModifier2() override;

    const hkArray<std::uint32_t>* keys;  // 30
};
static_assert(sizeof(hkpRemoveTerminalsMoppModifier2) == 0x38, "hkpRemoveTerminalsMoppModifier2 size");

struct MoppBox
{
    __m128 minimum;  // 00
    __m128 maximum;  // 10
};

// Half the edge of a box that holds every mesh.
constexpr float kFarAway = 1e10f;
