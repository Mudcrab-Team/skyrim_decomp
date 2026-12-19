// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2f58a0 TESObjectREFR::Func156
// Adapted bodies: none
#include "TESObjectREFR_2f58a0.h"

// Asks the source's embedded target two questions; true when the first holds and the second answers 2 or 3.
bool TESObjectREFR::Func156(Function2f58a0Source* a_source, float a_first, float a_second)
{
    Function2f58a0Target* target = a_source->GetTarget();
    if (target->Function526820(a_first)) {
        const std::int32_t result = target->Function526950(a_second, a_first);
        return result == 2 || result == 3;
    }
    return false;
}
