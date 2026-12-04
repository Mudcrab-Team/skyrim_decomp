// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x494ec0 BGSProcedureWanderExecState::sub_140432E50
// CI hash: 0x494ec0 ?sub_140432E50@BGSProcedureWanderExecState@@QEAAXPEAPEAV1@PEAX@Z
// Adapted bodies: none
#include "BGSProcedureWanderExecState_494ec0.h"

// Takes the object through the pointer argument. If its virtual slot 31 is set, mode 0
// tail-calls HandleNoMode and modes 1 to 3 tail-call HandleModes; other modes return.
void BGSProcedureWanderExecState::sub_140432E50(BGSProcedureWanderExecState** a_state, void* a_extra)
{
    if ((*a_state)->HasVirtualSlot1F()) {
        if ((*a_state)->procedureMode != 0) {
            if ((*a_state)->procedureMode - 1U > 2U) {
                return;
            }
            return HandleModes(a_state, a_extra);
        }
        return HandleNoMode(a_state, a_extra);
    }
}
