// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; member names only from community declarations.
// hkSimpleLocalFrame, hkLocalFrame, hkLocalFrameGroup, hkTransform, transform: CRASHLOGGER_PDB(59818@2026.10.24)
// rotation, translation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkLocalFrameGroup: EXE_RTTI; the table Functionaaa4b0 stores in its local is hkLocalFrameGroup's in the image RTTI
// Functionaaa4b0, Functionab5400: GUESS(low)
// ReturnLeafaa77c0, Invoke: GUESS(low) STANDIN
// Slot00, unk00, unk08, leaf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class ReturnLeafaa77c0
{
public:
    void* Invoke(std::int32_t a_arg);
};

class hkLocalFrameGroup
{
public:
    virtual void Slot00();

    std::uint64_t        unk08;  // 08
    ReturnLeafaa77c0     leaf;   // 10
};

struct hkTransform
{
    __m128 rotation[3];  // 00
    __m128 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

// 0x00-0x0F is the polymorphic base hkLocalFrame (its vtable pointer, memory-size flags and
// reference count); it is not modelled here because neither function in this unit touches it.
class hkSimpleLocalFrame
{
public:
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    hkTransform   transform;  // 10

    static void* Functionaaa4b0();
    void Functionab5400(__m128* a_out) const;
};
static_assert(offsetof(hkSimpleLocalFrame, transform) == 0x10, "hkSimpleLocalFrame::transform offset");
