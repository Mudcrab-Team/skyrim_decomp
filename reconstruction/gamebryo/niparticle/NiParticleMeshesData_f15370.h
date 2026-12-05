// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleMeshesData, NiParticleMeshesData::SaveBinary_140C88BF0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiParticlesData, NiParticlesData::SaveBinary_140C87A50: CRASHLOGGER_PDB(59818@2026.10.24)
// m_spParticleMeshes: SYMBOLS(fo4-pdb); the type and the 0x90 offset come from this function's listing
// NiObject: GUESS(low); forward declaration only, the mesh pointer is held as NiObject
// unk08..unk88, ~NiParticlesData: GUESS(low); unrecovered base fields named by offset
// NiStream, NiStream::SaveLinkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SaveLinkID is slot 0C
// unk01..unk0B, ~NiStream: GUESS(low); placeholder slots, only their order matters
#pragma once

#include <cstdint>

class NiObject;
class NiStream;

// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the virtual slots up to SaveLinkID are declared, in order
class NiStream
{
public:
    virtual ~NiStream();                               // 00
    virtual void unk01();                              // 01
    virtual void unk02();                              // 02
    virtual void unk03();                              // 03
    virtual void unk04();                              // 04
    virtual void unk05();                              // 05
    virtual void unk06();                              // 06
    virtual void unk07();                              // 07
    virtual void unk08();                              // 08
    virtual void unk09();                              // 09
    virtual void unk0A();                              // 0A
    virtual void unk0B();                              // 0B
    virtual void SaveLinkID(const NiObject* a_object); // 0C
};

// NiParticlesData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the base is 0x90 bytes, so the derived member at 0x90 follows it
class NiParticlesData
{
public:
    virtual ~NiParticlesData();  // 00

    void SaveBinary_140C87A50(NiStream& a_stream);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData stand-in size");

class NiParticleMeshesData : public NiParticlesData
{
public:
    void SaveBinary_140C88BF0(NiStream& a_stream);

    NiObject* m_spParticleMeshes;  // 90
};
