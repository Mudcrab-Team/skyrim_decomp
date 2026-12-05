// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAcousticSpace, BGSAcousticSpace::BGSAcousticSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundObject (base, 0x30 bytes), TESBoundObject::TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// loopingSound, soundRegion, reverbType: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSoundDescriptorForm, TESRegion, BGSReverbParameters: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, flags1A, unk1B: GUESS(low)
#pragma once

#include <cstdint>

struct BGSSoundDescriptorForm; struct TESRegion; struct BGSReverbParameters;

class TESBoundObject
{
public:
    TESBoundObject();
    virtual ~TESBoundObject();

    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint16_t unk18;        // 18
    std::uint8_t  flags1A;      // 1A
    std::uint8_t  unk1B[0x15];  // 1B-2F
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class BGSAcousticSpace : public TESBoundObject
{
public:
    BGSAcousticSpace();
    virtual ~BGSAcousticSpace();

    BGSSoundDescriptorForm* loopingSound;  // 30
    TESRegion*              soundRegion;   // 38
    BGSReverbParameters*    reverbType;    // 40
};
static_assert(sizeof(BGSAcousticSpace) == 0x48, "BGSAcousticSpace size");
