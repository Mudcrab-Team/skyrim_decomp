// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkbBindable_ae0c40.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbEventsFromRangeModifier: EXE_RTTI STANDIN; only what these functions need is declared
// unk48, eventRanges, eventActiveInPreviousUpdate: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBindable_ae0c40.h"

class __declspec(novtable) hkbEventsFromRangeModifier;
class hkbEventsFromRangeModifier : public hkbModifier
{
public:
    ~hkbEventsFromRangeModifier() override;

    std::uint8_t                 unk48[0x10];                  // 48
    hkRefPtr<hkReferencedObject> eventRanges;                  // 58
    hkArray<hkBool>              eventActiveInPreviousUpdate;  // 60
};
