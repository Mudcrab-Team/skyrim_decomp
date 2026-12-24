// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through RaceSexMenu_96c830.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RaceSexMenu_96c470, ChangeFaceMorph, GetFaceMorph3bf300, GetFaceMorphName3bf460, SetFaceMorph3bf230, a_value, a_index, a_base, a_morph: GUESS(low)
#pragma once

#include "RaceSexMenu_96c830.h"

float       GetFaceMorph3bf300(const RaceSexMenuBase* a_base, unsigned a_morph);           // callee at 0x3bf300
const char* GetFaceMorphName3bf460(unsigned a_morph, float a_value);                       // callee at 0x3bf460
void        SetFaceMorph3bf230(RaceSexMenuBase* a_base, unsigned a_morph, float a_value);  // callee at 0x3bf230

// The merged RaceSexMenu lacks this function.
class RaceSexMenu_96c470 : public RaceSexMenu
{
public:
    void ChangeFaceMorph(float a_value, unsigned a_index);  // compared: 0x96c470
};
