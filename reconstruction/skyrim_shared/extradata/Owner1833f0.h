// Source exposure: mixed (local binary analysis and public names).
// Code origin: Stamped as a twin of matched 0x183940 (skyrim_shared/extradata/ExtraReflectorRefs): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none. GetType is the bounded leaf template; Clear is written from the pinned listing.
// ExtraReflectorRefArray: GUESS(low); layout and clear callee read
// from the pinned listing
// Function1833f0, Owner1833f0: GUESS(low) STANDIN
// GetType: GUESS(low) STANDIN
#pragma once
#include "ExtraReflectorRefs.h"

class Owner1833f0
{
public:
    virtual std::uint32_t GetType() const;
    void Function1833f0();

    std::uint8_t           unk08[8];  // 08
    ExtraReflectorRefArray refs;      // 10
};

