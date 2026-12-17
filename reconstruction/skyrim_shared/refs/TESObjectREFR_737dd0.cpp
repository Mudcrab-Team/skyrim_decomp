// Source exposure: mixed (sibling declarations; the pinned image listing).
// Code origin: original, from the pinned image listing; the list removal follows the sibling list header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x737dd0 TESObjectREFR::sub_1406915A0
// Adapted bodies: none known; the sibling resemblances the origin check reports are listed below.
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bscore/bssimplelist.cpp:114 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_00460000_o2.cpp:32965 resembles BSSimpleList::RemoveHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "TESObjectREFR_737dd0.h"

// Guess: drop this reference from a global reference list.
void TESObjectREFR::sub_1406915A0()
{
    TESObjectREFR* ref = this;
    if (ref) {
        gRefList737dd0.Remove(ref);
    }
}
