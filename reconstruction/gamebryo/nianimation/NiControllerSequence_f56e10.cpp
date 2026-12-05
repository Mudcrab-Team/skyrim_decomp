// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf56e10 NiControllerSequence::GetKeyTimeAtDivFreq
// CI hash: 0xf56e10 ?GetKeyTimeAtDivFreq@NiControllerSequence@@QEAAMXZ
// Adapted bodies: none
#include "NiControllerSequence_f56e10.h"

// Returns GetTime() divided by unk44, or -1.0f when GetTime() returns -1.0f.
float NiControllerSequence::GetKeyTimeAtDivFreq()
{
    float time = GetTime();
    if (time == -1.0f) {
        return -1.0f;
    }
    return time / unk44;
}
