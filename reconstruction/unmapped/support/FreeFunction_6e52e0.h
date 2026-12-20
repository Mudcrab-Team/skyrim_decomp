// Source exposure: mixed (community-generated CrashLogger names; the pinned image listing).
// Code origin: original; a call-only declaration of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e52e0, g_player3230778: GUESS(low)
// PlayerCharacter, PlayerCharacter::PickCrosshairReference: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// A call-only view of the player class; only the method this unit calls is declared.
class PlayerCharacter
{
public:
    void PickCrosshairReference();  // callee at 0x757700, not compared here
};

extern PlayerCharacter* g_player3230778;  // global pointer at 0x3230778

void Function6e52e0();
