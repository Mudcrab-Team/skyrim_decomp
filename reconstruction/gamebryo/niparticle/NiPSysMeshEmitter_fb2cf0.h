// Source exposure: mixed (community declarations; image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the copy order follows the
// accepted EmitterCopyLeaff9fdc0 and NiPSysMeshEmitter units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysMeshEmitter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPSysMeshEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// MeshArray, SetSize, count, valueA0, emissionType, valueA8, valueAC, valueB0, Functionfb2cf0, EmitterCloneProcess: GUESS(low); the typed array stand-in, its resize call, the array count, the five copied members, process type and this address's purpose
// emissionType: GUESS(low); the spawn function at 0xfb3860 compares this word with 1 and 3
// BaseCopy: GUESS(low); free-function stand-in for the call at 0xf9fdc0
#pragma once

#include <cstdint>

struct EmitterCloneProcess
{
    std::uint8_t unknown00[0x8];
};

// NiPSysMeshEmitter layout: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the offsets this body reads, not the accepted class size
// MeshArray: GUESS(low); the typed destination array this body resizes
class MeshArray
{
public:
    void SetSize(std::uint16_t a_count);  // 0xfb51c0

    std::uint8_t  unknown00[0x12];  // 00
    std::uint16_t count;            // 12
};
static_assert(sizeof(MeshArray) == 0x14, "MeshArray stand-in size");

class NiPSysMeshEmitter
{
public:
    void Functionfb2cf0(NiPSysMeshEmitter* a_dest, EmitterCloneProcess& a_process);  // compared: 0xfb2cf0

    std::uint8_t unknown00[0x70];  // 00
    MeshArray    meshes;           // 70
    std::uint8_t unknown84[0x1C];  // 84
    std::uint32_t valueA0;         // A0
    std::uint32_t emissionType;    // A4
    std::uint32_t valueA8;         // A8
    std::uint32_t valueAC;         // AC
    std::uint32_t valueB0;         // B0
};
static_assert(sizeof(NiPSysMeshEmitter) == 0xB4, "NiPSysMeshEmitter size");

void BaseCopy(NiPSysMeshEmitter* a_self, NiPSysMeshEmitter* a_dest, EmitterCloneProcess& a_process);  // 0xf9fdc0

