// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf15370 NiParticleMeshesData::SaveBinary_140C88BF0
// CI hash: 0xf15370 ?SaveBinary_140C88BF0@NiParticleMeshesData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiParticleMeshesData_f15370.h"

// Saves the base particle data, then saves a link to the particle meshes object through the stream.
void NiParticleMeshesData::SaveBinary_140C88BF0(NiStream& a_stream)
{
    NiParticlesData::SaveBinary_140C87A50(a_stream);
    a_stream.SaveLinkID(m_spParticleMeshes);
}
