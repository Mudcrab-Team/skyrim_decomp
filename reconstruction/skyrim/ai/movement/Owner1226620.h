// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x1232910 (skyrim/ai/movement/MovementTweenerAgent_1232910): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// MovementTweenerBase: GUESS(low)
// Owner1226620: GUESS(low) STANDIN
// MovementTweenerSecondary: GUESS(low) STANDIN
#pragma once
#include "MovementTweenerAgent_1232910.h"

class Owner1226620 : public MovementTweenerBase, public MovementTweenerSecondary
{
public:
    Owner1226620();
    ~Owner1226620() override;
};

