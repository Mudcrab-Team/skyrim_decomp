// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticles_f05470, BSGeometry_f05470: EXE_RTTI; there the classes are NiParticles and BSGeometry
// NiParticlesData: EXE_RTTI
// flags02: CRASHLOGGER_PDB(59818@2026.10.24)
// vertexDesc, type, particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, unk10A, unk151, unk160, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiObject.h"
#include "../nimain/NiPointer_f15600.h"

class NiParticlesData : public NiObject
{
};

// NiAVObject and NiObjectNET, between the two in the type information, are left out: nothing here needs them.
class BSGeometry_f05470 : public NiObject
{
public:
    BSGeometry_f05470();  // callee at 0xefc4b0, declared only
    ~BSGeometry_f05470() override;

    std::uint8_t  unk10[0xF9];   // 010
    std::uint8_t  flags02;       // 109
    std::uint8_t  unk10A[0x3E];  // 10A
    std::uint64_t vertexDesc;    // 148
    std::uint8_t  type;          // 150
    std::uint8_t  unk151[0x7];   // 151
};
static_assert(offsetof(BSGeometry_f05470, vertexDesc) == 0x148, "vertexDesc offset");
static_assert(sizeof(BSGeometry_f05470) == 0x158, "BSGeometry_f05470 size");

// The merged NiParticles in NiParticles.h holds its data by a plain pointer.
class NiParticles_f05470 : public BSGeometry_f05470
{
public:
    explicit NiParticles_f05470(NiParticlesData* a_data);  // compared: 0xf05470

    NiPointer<NiParticlesData> particleData;  // 158
    std::uint64_t              unk160;        // 160
};
static_assert(offsetof(NiParticles_f05470, particleData) == 0x158, "particleData offset");
static_assert(sizeof(NiParticles_f05470) == 0x168, "NiParticles_f05470 size");
