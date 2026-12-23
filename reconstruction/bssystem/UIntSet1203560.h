// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x533200 (reconstruction/skyrim_shared/quest/BGSStoryEventManager_533200.cpp) with the table of UIntMap12035d0_12035d0.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UIntSet1203560, UIntSet1203560::Contains, a_key: GUESS(low); the function stands next to 0x12035d0 and reads the same table fields
#pragma once

#include <cstdint>

#include "UIntMap12035d0_12035d0.h"

// The merged table with the test for a key added.
class UIntSet1203560 : public UIntMap12035d0
{
public:
    bool Contains(std::uint32_t a_key) const;  // compared: 0x1203560
};
