// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbAnimationBindingWithTriggers: EXE_RTTI STANDIN; only what these functions need is declared
// ClipTrigger, unk00, payload, binding, triggers: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct ClipTrigger
{
    std::uint8_t                 unk00[0x10];  // 00
    hkRefPtr<hkReferencedObject> payload;      // 10
};

class hkbAnimationBindingWithTriggers : public hkReferencedObject
{
public:
    ~hkbAnimationBindingWithTriggers() override;

    void*                binding;   // 10
    hkArray<ClipTrigger> triggers;  // 18
};
