// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1232910 (skyrim/ai/movement/MovementTweenerAgent_1232910): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerBase: GUESS(low)
// Owner122c190: GUESS(low) STANDIN
// MovementTweenerSecondary: GUESS(low) STANDIN
#pragma once
#include "MovementTweenerAgent_1232910.h"

class Owner122c190 : public MovementTweenerBase, public MovementTweenerSecondary
{
public:
    Owner122c190();
    ~Owner122c190() override;
};

