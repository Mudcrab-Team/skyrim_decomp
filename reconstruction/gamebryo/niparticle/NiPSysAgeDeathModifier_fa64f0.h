// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiPSysAgeDeathModifier::LoadBinary_140D0F160, NiPSysModifier::LoadBinary_140D0A670, NiStream::AddLinkID, NiStream: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPSysModifier, LoadBinary, Virt10, unk298, unk18, unk30, unk00, unk1C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiStream;

class NiLoadObject
{
public:
    std::uint8_t unk00[0x8];
    std::uint32_t unk08;
    std::uint8_t unk0C[0x4];
    std::int32_t (*Virt10)(NiLoadObject* a_this, bool* a_out, std::uint32_t a_arg2, std::uint32_t* a_value, std::uint32_t a_arg4);
};

class NiStream
{
public:
    void AddLinkID();

    std::uint8_t unk00[0x298];
    NiLoadObject* unk298;
};
static_assert(offsetof(NiStream, unk298) == 0x298, "NiStream load object offset");

class NiPSysModifier
{
public:
    void LoadBinary(NiStream* a_stream);

    std::uint8_t unk00[0x18];
    std::uint32_t unk18;
    std::uint8_t unk1C[0x14];
};

class NiPSysAgeDeathModifier : public NiPSysModifier
{
public:
    void LoadBinary_140D0F160(NiStream* a_stream);  // compared: 0xfa64f0

    std::uint8_t unk30;
};
static_assert(offsetof(NiPSysAgeDeathModifier, unk30) == 0x30, "NiPSysAgeDeathModifier flag offset");
