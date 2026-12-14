// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESShout, TESShout::Function3881c0, TESShout::~TESShout, TESShout::GetEquipSlot, TESShout::SetEquipSlot, TESShout::Load, TESShout::InitItemImpl, TESShout::GetKnown: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown20, unknown2A: GUESS(low)
// ShoutWordStandin, ptr, words60: GUESS(low) STANDIN
// Callee20d280, Callee20d100: GUESS(low); direct callees declared only
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// The skeleton's multiple-inheritance note does not apply: only the first base is needed here.
class BGSEquipSlot;

struct ShoutWordStandin
{
    std::uint8_t* ptr;               // 00
    std::uint8_t  unk08[0x10];       // 08
};

std::int32_t Callee20d280(std::uint8_t* a_sub);
std::int32_t Callee20d100(std::uint8_t* a_sub);

// Only the first base is needed by the compared function.

class TESShout : public TESForm
{
public:
    virtual ~TESShout() ;  // 00
    virtual BGSEquipSlot* GetEquipSlot() const ;  // 04
    virtual void SetEquipSlot(BGSEquipSlot* a_slot) ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13
    virtual bool GetKnown() const ;  // 17
    std::int32_t Function3881c0(int a_index, std::int32_t* a_out);  // compared: 0x3881c0

    std::uint8_t       unknown20[0x40];  // 20
    ShoutWordStandin   words60[3];       // 60
};
static_assert(sizeof(TESShout) == 0xA8, "TESShout size");
