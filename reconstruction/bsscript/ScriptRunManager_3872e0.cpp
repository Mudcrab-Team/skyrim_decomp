// Source exposure: mixed (sibling source momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body cited in the header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3872e0 ScriptRunManager_3872e0::Endian
// CI hash: 0x3872e0 ?Endian@ScriptRunManager_3872e0@@QEAAXPEAVScript@@@Z
// Adapted bodies: ScriptRunManager_3872e0::Endian (sibling, see the header).
#include "ScriptRunManager_3872e0.h"

// Passes a script to the shared runner, or to a runner of its own while the shared one is busy.
void ScriptRunManager_3872e0::Endian(Script* a_script)
{
    if (!scriptRunner) {
        scriptRunner = new ScriptRunner_387170();
    }
    if (scriptRunner->runningScript) {
        ScriptRunner_387170* runner = new ScriptRunner_387170();
        runner->Endian(a_script);
        delete runner;
    } else {
        scriptRunner->Endian(a_script);
    }
}
