// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_9_o2.cpp:358
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesactorbasedata.cpp:790
// 0x1dd2c0 TESActorBaseData::SetActorBaseFlag
// Adapted bodies: TESActorBaseData::SetActorBaseFlag, from the cited sibling bodies (CC0-1.0)
#include "TESActorBaseData_1dd2c0.h"

// Sets or clears one flag. A change of the sex flag has its own bit in the save game: the second change undoes the first.
void TESActorBaseData::SetActorBaseFlag(std::uint32_t aiFlag, bool abVal, bool abAddChange)
{
    const bool current = (actorBaseFlags & aiFlag) != 0;
    if (current != abVal) {
        if (aiFlag == kFemaleFlag) {
            const TESForm* const form = dynamic_cast<TESForm*>(this);
            if (form) {
                if (!g_saveLoadGame3223e18->GetChange(form, BGSChangeFlags(kFemaleChange))) {
                    AddFormChange(kFemaleChange);
                } else {
                    RemoveFormChange(kFemaleChange);
                }
            }
        } else if (abAddChange) {
            AddFormChange(kBaseDataChange);
        }
    }
    if (abVal) {
        actorBaseFlags |= aiFlag;
    } else {
        actorBaseFlags &= ~aiFlag;
    }
}
