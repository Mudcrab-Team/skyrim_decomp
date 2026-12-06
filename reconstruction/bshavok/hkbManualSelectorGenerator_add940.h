// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbManualSelectorGenerator: EXE_RTTI
// hkbManualSelectorGenerator::Clone: GUESS(low); named for what the body does
// hkbManualSelectorGenerator::GetVtable: GUESS(low); named for what the body does
// hkbManualSelectorGenerator::FinishLoadedObject: GUESS(low); named for what the body does
// unk48: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"

class hkbManualSelectorGenerator : public hkbNode
{
public:
    hkbManualSelectorGenerator(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbManualSelectorGenerator(const hkbManualSelectorGenerator& a_rhs) noexcept;

    hkbManualSelectorGenerator* Clone() const;
    static const void* GetVtable();
    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint8_t unk48[0x18];  // 48
};
static_assert(sizeof(hkbManualSelectorGenerator) == 0x60, "hkbManualSelectorGenerator size");
