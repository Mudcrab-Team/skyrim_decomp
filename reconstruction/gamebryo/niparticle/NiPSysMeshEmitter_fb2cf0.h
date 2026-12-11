// Source exposure: mixed (community declarations; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the copy order follows the
// accepted EmitterCopyLeaff9fdc0 and NiPSysMeshEmitter units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshEmitter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// meshCount, fields, Functionfb2cf0: GUESS(low); the array count, copied dwords and this address's purpose
// BaseCopy, CopyMeshArray: GUESS(low); the called helpers at 0xf9fdc0 and 0xfb51c0
#pragma once

#include <cstdint>

struct EmitterCloneProcess
{
    std::uint8_t unknown00[0x8];
};

class NiPSysMeshEmitter
{
public:
    void Functionfb2cf0(NiPSysMeshEmitter* a_dest, EmitterCloneProcess& a_process);  // compared: 0xfb2cf0

    std::uint8_t  unknown00[0x70];  // 00
    std::uint8_t  meshes[0x10];   // 70
    std::uint8_t  unknown80[0x2];   // 80
    std::uint16_t meshCount;      // 82
    std::uint8_t  unknown84[0x1C];  // 84
    std::uint32_t fields[5];      // A0
};
static_assert(sizeof(NiPSysMeshEmitter) == 0xB4, "NiPSysMeshEmitter size");

void BaseCopy(NiPSysMeshEmitter* a_self, NiPSysMeshEmitter* a_dest, EmitterCloneProcess& a_process);  // 0xf9fdc0
void CopyMeshArray(void* a_dest, std::uint16_t a_count);                                              // 0xfb51c0
