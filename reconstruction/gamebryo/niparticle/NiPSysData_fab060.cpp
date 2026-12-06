// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfab060 NiPSysData::SaveBinary
// CI hash: 0xfab060 ?SaveBinary@NiPSysData@@QEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "NiPSysData_fab060.h"

// Saves base particle data and a byte flag indicating whether rotation speeds are present.
void NiPSysData::SaveBinary(NiStream& a_stream) {
    NiParticlesData::SaveBinary(a_stream);
    bool hasRotationSpeeds = rotationSpeeds != nullptr;
    std::uint32_t componentSize = 1;
    NiBinaryStream* out = a_stream.oStr;
    out->absoluteCurrentPos += out->writeFn(out, &hasRotationSpeeds, 1, &componentSize, 1);
}
