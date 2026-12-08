// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; names from CommonLibSSE-NG and the 2013 linker map, layout offsets from the pinned image listing
// 0x74c500 PlayerCharacter::SetIsAMurderer
// Adapted bodies: none
#include "PlayerCharacter_74c500.h"

// Marks the player as a murderer and counts the murder.
void PlayerCharacter::SetIsAMurderer()
{
    murder = 1;
    ++crimeCounts[PackageNS::CRIME_TYPES::kMurder];
}
