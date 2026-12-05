// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction headers).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x7cf1a0 DisableCharacterPitchHandler::executeHandler
// CI hash: 0x7cf1a0 ?executeHandler@DisableCharacterPitchHandler@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "DisableCharacterPitchHandler_7cf1a0.h"

// Clears bit 25 of the flags word of the state that Function675310 returns for a_actor and
// zeroes the dword at 0x24C of that state; returns true whether or not a state was found.
// The actor is the first real argument and this is unused, so this is a non-static member.
bool DisableCharacterPitchHandler::executeHandler(Actor* a_actor)
{
    if (PitchControlState* state = a_actor->Function675310()) {
        state->flags218 &= ~0x02000000u;
        state->field24C = 0;
    }
    return true;
}
