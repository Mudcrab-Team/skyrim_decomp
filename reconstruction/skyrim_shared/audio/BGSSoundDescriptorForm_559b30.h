// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSSoundDescriptorForm, BGSSoundDescriptorForm::Function559b30, BGSSoundDescriptorForm::~BGSSoundDescriptorForm, BGSSoundDescriptorForm::ClearData, BGSSoundDescriptorForm::Load, BGSSoundDescriptorForm::InitItemImpl, BGSSoundDescriptorForm::SetFormEditorID, BGSSoundDescriptorForm::GetDescriptorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20: GUESS(low)
// SoundEntry559b30, g_soundEntries559b30, g_soundCapacity559b30, g_soundSentinel559b30, HashKeyce2570, SizeOf32ce2240: GUESS(low); chained hash table and CRC32 key helper read from listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// local type preparation


void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);
void SizeOf32ce2240(std::uint32_t* a_out, std::uint64_t a_value, std::uint32_t a_seed);

struct SoundEntry559b30
{
    std::uint32_t key;         // 00
    std::uint32_t unk04;       // 04
    std::uint64_t value;       // 08
    SoundEntry559b30* next;    // 10
};
static_assert(sizeof(SoundEntry559b30) == 0x18, "sound entry stride");

extern SoundEntry559b30* g_soundEntries559b30;
extern std::uint32_t g_soundCapacity559b30;
extern SoundEntry559b30* g_soundSentinel559b30;

class BGSSoundDescriptorForm : public TESForm
{
public:
    virtual ~BGSSoundDescriptorForm() ;  // 00
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual bool SetFormEditorID(const char* a_str) ;  // 33
    virtual std::uint32_t GetDescriptorType();  // 3B
    std::uint64_t Function559b30();  // compared: 0x559b30

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(BGSSoundDescriptorForm) == 0x30, "BGSSoundDescriptorForm size");
