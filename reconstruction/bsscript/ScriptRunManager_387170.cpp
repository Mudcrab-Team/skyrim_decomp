// Source exposure: mixed (sibling source momusdigital/f4_decomp; the pinned image listing).
// Code origin: adapted from the sibling body cited in the header, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x387170 ScriptRunManager_387170::InitActionList
// CI hash: 0x387170 ?InitActionList@ScriptRunManager_387170@@QEAA_NPEAVScript@@PEAVTESObjectREFR@@PEAVScriptLocals@@@Z
// Adapted bodies: ScriptRunManager_387170::InitActionList and the constructor of the runner (sibling, see the header).
#include "ScriptRunManager_387170.h"

// Runs a script with the shared runner, or with a runner of its own while the shared one is busy.
bool ScriptRunManager_387170::InitActionList(Script* a_script, TESObjectREFR* a_owner, ScriptLocals* a_locals)
{
    if (!scriptRunner) {
        scriptRunner = new ScriptRunner_387170();
    }
    if (scriptRunner->runningScript) {
        ScriptRunner_387170* runner = new ScriptRunner_387170();
        runner->InitActionList(a_script, a_owner, a_locals);
        delete runner;
    } else {
        scriptRunner->InitActionList(a_script, a_owner, a_locals);
    }
    return true;
}
