// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/audio/BGSSoundDescriptor.h for BGSSoundDescriptor.
// BGSStandardSoundDef, BGSStandardSoundDef::~BGSStandardSoundDef, BGSStandardSoundDef::Unk_01, BGSStandardSoundDef::Unk_02, BGSStandardSoundDef::InitSound, BGSStandardSoundDef::LoadSound, BGSStandardSoundDef::GetType, BGSStandardSoundDef::Unk_06: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStandardSoundDef::Function32c260: no community declaration; name derived from RVA
// TESForm, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSoundOutput, BGSSoundOutput::attenuation, BGSSoundOutput::flags, DynamicAttenuationCharacteristics, BGSStandardSoundDef::outputModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetMaxDistance: CRASHLOGGER_PDB(59818@2026.10.24); vtable slot name from the pinned PDB dump, never identity evidence
// BGSSoundOutput::unk00, ::unk29, BGSStandardSoundDef::unknown18, ::unknown50: GUESS(low); unused regions
// AttenuationSlot, AttenuationSlot::model: GUESS(low); single-member attenuation handle object, the shape is read from the pinned image listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/audio/BGSSoundDescriptor.h"

class TESForm;
class TESFile;

class DynamicAttenuationCharacteristics
{
public:
    virtual ~DynamicAttenuationCharacteristics();  // 00
    virtual float GetMaxDistance();                // 08
};

class BGSSoundOutput
{
public:
    std::uint8_t unk00[0x28];
    std::uint8_t flags;                                    // 28
    std::uint8_t unk29[7];
    DynamicAttenuationCharacteristics* attenuation;        // 30
};

class AttenuationSlot
{
public:
    DynamicAttenuationCharacteristics* model;  // 0
};

class BGSStandardSoundDef : public BGSSoundDescriptor
{
public:
    virtual ~BGSStandardSoundDef() ;  // 00
    virtual void Unk_01(void) ;  // 01
    virtual void Unk_02(void) ;  // 02
    virtual void InitSound(TESForm* a_src) ;  // 03
    virtual bool LoadSound(TESFile* a_mod) ;  // 04
    virtual std::uint32_t GetType() const ;  // 05
    virtual void Unk_06(void) ;  // 06
    float Function32c260();  // compared: 0x32c260

    std::uint8_t unknown18[0x30];        // 18
    BGSSoundOutput* outputModel;         // 48
    std::uint8_t unknown50[8];           // 50
};
static_assert(sizeof(BGSStandardSoundDef) == 0x58, "BGSStandardSoundDef size");