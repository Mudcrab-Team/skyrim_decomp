// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through RaceSexMenu_96c830.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x96c470 RaceSexMenu_96c470::ChangeFaceMorph
// CI hash: 0x96c470 ?ChangeFaceMorph@RaceSexMenu_96c470@@QEAAXMI@Z
// Adapted bodies: none.
#include "RaceSexMenu_96c470.h"

#include <cfloat>
#include <cmath>

// Moves one face morph of the player to a new slider value: the head changes by the difference in strength, then the
// character data and the slider keep the value.
void RaceSexMenu_96c470::ChangeFaceMorph(float a_value, unsigned a_index)
{
    RaceSexMenuBase* base = RaceSexMenuGetBase(g_raceSexMenuPlayer);
    void*            head = g_raceSexMenuPlayer->table->getHead(g_raceSexMenuPlayer);
    const unsigned   morph = currentSlider(a_index).key;

    float previous = GetFaceMorph3bf300(RaceSexMenuGetBase(g_raceSexMenuPlayer), morph);
    if (previous == FLT_MAX) {
        previous = 0.5f;
    }

    RaceSexMenuName name(GetFaceMorphName3bf460(morph, a_value));
    g_raceSexMenuManager->apply(head, base, name, std::fabs(a_value) - std::fabs(previous));
    SetFaceMorph3bf230(RaceSexMenuGetBase(g_raceSexMenuPlayer), morph, a_value);
    currentSlider(a_index).value = a_value;
}
