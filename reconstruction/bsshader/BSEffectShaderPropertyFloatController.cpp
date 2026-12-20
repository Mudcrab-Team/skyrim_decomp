// Source exposure: mixed (the pinned image listing; through BSEffectShaderPropertyFloatController.h, MemoryManager.h, NiObject.h, CommonLibSSE-NG declarations, CrashLogger PDB names, community declarations, sibling symbol-file names).
// Code origin: original body written from the local listing.
// 0x157c240 BSEffectShaderPropertyFloatController::GetCtlrID
// Adapted bodies: none
#include "BSEffectShaderPropertyFloatController.h"

const char* BSEffectShaderPropertyFloatController::GetCtlrID()
{
    return kEffectFloatCtlrIDs[controlledVariable];
}
