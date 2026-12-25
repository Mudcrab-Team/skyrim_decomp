// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; type names from community declarations. Stamped as a twin of matched 0x404e40 (gamebryo/nimain/NiAVObject_404e40): source copied, names replaced by placeholders.
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HavokVector404e40, a_velocity, a_scaled: GUESS(low)
// Function1049300, Owner1049300: GUESS(low) STANDIN
// Function0404d20: GUESS(low) STANDIN
#pragma once
#include "NiAVObject_404e40.h"

class Owner1049300
{
public:
    // Converts a vector from game units to physics units and passes it to the next function.
    void Function1049300(const NiPoint3& a_velocity);
    void Function0404d20(const HavokVector404e40& a_scaled);
};

