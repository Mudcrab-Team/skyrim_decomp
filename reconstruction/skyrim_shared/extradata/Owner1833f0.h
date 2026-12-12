// Source exposure: mixed (local binary analysis and public names).
// Code origin: Stamped as a twin of matched 0x183940 (skyrim_shared/extradata/ExtraReflectorRefs): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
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

