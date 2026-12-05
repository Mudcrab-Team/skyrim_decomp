// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original body written from the local listing.
// 0x157c030 BSEffectShaderPropertyFloatController::InitSDM
// 0x157c240 BSEffectShaderPropertyFloatController::GetCtlrID
// Adapted bodies: none
#include "BSEffectShaderPropertyFloatController.h"

void BSEffectShaderPropertyFloatController::InitSDM()
{
    gEffectFloatOffsets[0] = 0x1Bu;
    gEffectFloatOffsets[1] = 0xEu;
    gEffectFloatOffsets[2] = 0xFu;
    gEffectFloatOffsets[3] = 0x10u;
    gEffectFloatOffsets[4] = 0x11u;
    gEffectFloatOffsets[5] = 0x3FFFFFFFu;
    gEffectFloatOffsets[6] = 0x3u;
    gEffectFloatOffsets[7] = 0x7u;
    gEffectFloatOffsets[8] = 0x4u;
    gEffectFloatOffsets[9] = 0x8u;
}

const char* BSEffectShaderPropertyFloatController::GetCtlrID()
{
    return kEffectFloatCtlrIDs[controlledVariable];
}
