// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiBinaryStream, absoluteCurrentPos, writeFn, NiStream, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData, NiPSysData, SaveBinary, rotationSpeeds: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class NiBinaryStream {
public:
    using WriteFn = std::uint32_t (*)(NiBinaryStream* a_this, const void* a_buffer,
                                      std::uint32_t a_bytes, std::uint32_t* a_componentSizes,
                                      std::uint32_t a_numComponents);

    void* vftable;
    std::uint32_t absoluteCurrentPos;
    std::uint32_t unk0C;
    void* unk10;
    WriteFn writeFn;
};

static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08,
              "NiBinaryStream::absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, writeFn) == 0x18, "NiBinaryStream::writeFn offset");

class NiStream {
public:
    std::uint64_t unk000[7];
    std::uint64_t unk038[7];
    std::uint64_t unk070[7];
    std::uint64_t unk0A8[7];
    std::uint64_t unk0E0[7];
    std::uint64_t unk118[7];
    std::uint64_t unk150[7];
    std::uint64_t unk188[7];
    std::uint64_t unk1C0[7];
    std::uint64_t unk1F8[7];
    std::uint64_t unk230[7];
    std::uint64_t unk268[7];
    NiBinaryStream* oStr;
};

static_assert(offsetof(NiStream, oStr) == 0x2A0, "NiStream::oStr offset");

class NiParticlesData {
public:
    void SaveBinary(NiStream& a_stream);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
};

static_assert(sizeof(NiParticlesData) == 0x90, "NiParticlesData size");

class NiPSysData : public NiParticlesData {
public:
    void SaveBinary(NiStream& a_stream);

    std::uint64_t unk90;
    float* rotationSpeeds;
};

static_assert(offsetof(NiPSysData, rotationSpeeds) == 0x98, "NiPSysData::rotationSpeeds offset");
