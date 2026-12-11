// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0xf7e660 NiLightColorController::SaveBinary
// Adapted bodies: none
#include "NiLightColorController_f7e660.h"

// Saves the base controller state and the light-channel flags to the stream.
void NiLightColorController::SaveBinary(NiStream& a_stream)
{
    NiPoint3InterpController::SaveBinary(a_stream);
    a_stream.oStr->Write(&flags);
}
