// Source exposure: mixed (CrashLogger layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xfeb050 BSBehaviorGraphExtraData::LoadBinary
// Adapted bodies: none
#include "BSBehaviorGraphExtraData_feb050.h"

// Loads the base extra data, the behavior graph filename and one trailing byte.
void BSBehaviorGraphExtraData::LoadBinary(NiStream& a_stream)
{
    NiExtraData::LoadBinary(a_stream);
    a_stream.LoadFixedString(behaviorGraphFile);
    std::uint32_t componentSize = 1;
    a_stream.iStr->ReadBytes(&unk20, sizeof(unk20), &componentSize, 1);
}
