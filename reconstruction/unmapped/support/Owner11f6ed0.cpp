// Source exposure: mixed (the pinned image listing; declarations of bscore/BSScrapArray.h, labelled there; unmapped/support/TESObjectCELL_2db8a0.h).
// Code origin: written from the pinned image listing; the table walk is adapted from this project's unmapped/support/TESObjectCELL_2db8a0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: Walker::Walker and Walker::operator++, from Cell2db8a0Iterator of unmapped/support/TESObjectCELL_2db8a0.h (this project, CC0-1.0).
// 0x11f6ed0 Owner11f6ed0::Function11f6ed0
// CI hash: 0x11f6ed0 ?Function11f6ed0@Owner11f6ed0@@SAIAEAUSet@1@AEAUVisit@1@@Z
#include "Owner11f6ed0.h"

// Visits every entry of the set with the given collector.
std::uint32_t Owner11f6ed0::Function11f6ed0(Set& a_set, Visit& a_visit)
{
    Walker it(a_set, false);
    Walker end(a_set, true);
    for (; it.current != end.current; ++it) {
        a_visit(it.current->value);
    }
    return 1;
}
