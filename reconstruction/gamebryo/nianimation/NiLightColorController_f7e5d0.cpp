// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from pinned-image observations.
// 0xf7e5d0 NiLightColorController::LoadBinary
// Adapted bodies: none
#include "NiLightColorController_f7e5d0.h"

// Loads the base controller state and the light-channel flags from the stream.
void NiLightColorController::LoadBinary(NiStream& a_stream)
{
    NiPoint3InterpController::LoadBinary(a_stream);
    a_stream.iStr->Read(&flags);
}
