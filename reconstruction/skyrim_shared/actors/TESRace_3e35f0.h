// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after the Fallout 4 method; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_e_o2.cpp:35
// Adapted bodies: TESRace::GetModelLength, from the method of the same name in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_e_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, TESModel, GetModel, SetModel, model, BSFixedString, skeletonModels, SEX, kMale, kFemale, kTotal, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::GetModelLength, BSFixedString::QLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESRace::GetSkeletonModel, TESModel::Slot01..Slot03, TESModel::pad10, pad000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    // The number of characters, zero without a string; callee at 0xeb1380, declared only.
    std::uint32_t QLength() const;

    const char* data;  // 00
};

class TESModel
{
public:
    virtual ~TESModel();                           // 00
    virtual void        Slot01();                  // 01
    virtual void        Slot02();                  // 02
    virtual void        Slot03();                  // 03
    virtual const char* GetModel() const;          // 04
    virtual void        SetModel(const char* a_model);  // 05

    BSFixedString model;  // 08
    std::uint8_t  pad10[0x18];
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

enum class SEX : std::int32_t
{
    kMale = 0,
    kFemale = 1,
    kTotal = 2
};

class TESRace
{
public:
    // Returns the skeleton model of a_sex, or the male one when that has no path.
    const TESModel* GetSkeletonModel(SEX a_sex) const
    {
        const TESModel* skeleton = &skeletonModels[static_cast<std::int32_t>(a_sex)];
        if (skeleton->model.QLength() == 0) {
            skeleton = &skeletonModels[static_cast<std::int32_t>(SEX::kMale)];
        }
        return skeleton;
    }

    std::uint32_t GetModelLength(SEX a_sex) const;  // compared: 0x3e35f0

    std::uint8_t pad000[0x98];
    TESModel     skeletonModels[2];  // 098
};
static_assert(offsetof(TESRace, skeletonModels) == 0x98, "TESRace::skeletonModels offset");
