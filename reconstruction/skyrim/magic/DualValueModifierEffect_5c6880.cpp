// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6880 DualValueModifierEffect::Function5c6880
// Adapted bodies: none
#include "DualValueModifierEffect_5c6880.h"

void DualValueModifierEffect::Function5c6880(Actor* a_perkOwner, MagicTarget* a_target)
{
    Actor* owner = a_target->GetOwnerActor();
    CalculateDurationAndMagnitude(a_perkOwner, a_target);
    BGSEntryPoint::HandleEntryPoint(kModSecondaryValueWeight, a_perkOwner, spell, owner, &secondaryAVWeight);
}
