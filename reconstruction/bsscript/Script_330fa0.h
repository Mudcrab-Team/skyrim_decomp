// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original partial declarations for the clothing-value callback.
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::GetClothingValue: SYMBOLS(tesv-2013-map)
// g_fmt1836fe0: GUESS(low)
#pragma once

#include "Script_330e90.h"
#include "../skyrim_shared/conditions/Script.h"

class Character : public Actor
{
public:
    float GetClothingValue();
};

extern const char g_fmt1836fe0[];
