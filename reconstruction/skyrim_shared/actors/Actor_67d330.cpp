// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x67d330 Actor::UpdateMovement_ResetBumpTimer
// CI hash: 0x67d330 ?UpdateMovement_ResetBumpTimer@Actor@@QEAAXXZ
// Adapted bodies: none
#include "Actor_67d330.h"

#include "../../skyrim/ai/ActorProcess_6f5120.h"

// Queries the bump state of the current process. When that state is kNone, passes the
// process to Function702520. Otherwise the function returns without a call.
void Actor::UpdateMovement_ResetBumpTimer()
{
    if (currentProcess->GetBumpState() == HighProcessData::BUMP_TYPE::kNone) {
        return Function702520(currentProcess);
    }
}
