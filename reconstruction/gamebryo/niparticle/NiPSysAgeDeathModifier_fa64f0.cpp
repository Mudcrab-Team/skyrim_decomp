// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfa64f0 NiPSysAgeDeathModifier::LoadBinary_140D0F160
// Adapted bodies: none
#include "NiPSysAgeDeathModifier_fa64f0.h"

void NiPSysAgeDeathModifier::LoadBinary_140D0F160(NiStream* a_stream)
{
    NiPSysModifier::LoadBinary(a_stream);
    NiLoadObject* loadObject = a_stream->unk298;
    bool flag;
    std::uint32_t value = 1;
    loadObject->unk08 += loadObject->Virt10(loadObject, &flag, 1, &value, 1);
    unk30 = (flag != false);
    a_stream->AddLinkID();
    unk18 = 0;
}
