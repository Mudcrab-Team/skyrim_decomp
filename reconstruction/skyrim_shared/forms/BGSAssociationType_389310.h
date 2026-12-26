// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, BGSAssociationType: EXE_RTTI
// BGSAssociationType::BGSAssociationType, TESForm::TESForm, TESForm::formType, BGSAssociationType::associationLabels, BGSAssociationType::flags, FormType::AssociationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Members, Members::kParent, Members::kChild, Members::kTotal, Sexes, Sexes::kMale, Sexes::kFemale, Sexes::kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESForm::unk1B, BGSAssociationType::unk44: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"

enum class FormType : std::uint8_t
{
    AssociationType = 0x7B
};

class TESForm
{
public:
    TESForm();           // callee at 0x1e3020
    virtual ~TESForm();  // callee at 0x1e3350

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSAssociationType : public TESForm
{
public:
    struct Members
    {
        enum Member
        {
            kParent,
            kChild,
            kTotal
        };
    };

    struct Sexes
    {
        enum Sex
        {
            kMale,
            kFemale,
            kTotal
        };
    };

    BGSAssociationType();  // compared: 0x389310
    ~BGSAssociationType() override;

    BSFixedString associationLabels[Members::kTotal][Sexes::kTotal];  // 20
    std::uint32_t flags;                                              // 40
    std::uint32_t unk44;                                              // 44
};
static_assert(sizeof(BGSAssociationType) == 0x48, "BGSAssociationType size");
