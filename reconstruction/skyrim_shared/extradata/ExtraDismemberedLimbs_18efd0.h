// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSExtraData, ExtraDismemberedLimbs: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::~BSExtraData, BSExtraData::GetType, BSExtraData::IsNotEqual, BSExtraData::next, a_rhs, ExtraDataType, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDismemberedLimbs::~ExtraDismemberedLimbs, ::GetType, ::limbs, ::eaten, ::unk13, ::unk14, ::deathObject, ::dismemberedLimbs, ::lastHitLimb, ::pad3C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDismemberedLimbs::DismemberedLimb, DismemberedLimb::objects, ::limb, ::unk19, ::unk1A, ::pad1B, ::pad1C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// records, i: GUESS(low); the array block as a table of record pointers
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class TESForm;
enum class ExtraDataType : std::uint32_t;

class BSExtraData
{
public:
    virtual ~BSExtraData() {}                                 // 00
    virtual ExtraDataType GetType() const;                    // 01
    virtual bool IsNotEqual(const BSExtraData* a_rhs) const;  // 02

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraDismemberedLimbs : public BSExtraData
{
public:
    // What was cut off with one limb.
    struct DismemberedLimb
    {
        BSTArray<TESForm*> objects;  // 00
        std::uint8_t limb;           // 18
        bool unk19;                  // 19
        bool unk1A;                  // 1A
        std::uint8_t pad1B;          // 1B
        std::uint32_t pad1C;         // 1C
    };
    static_assert(sizeof(DismemberedLimb) == 0x20, "DismemberedLimb size");

    ~ExtraDismemberedLimbs() override;      // 00
    ExtraDataType GetType() const override;  // 01

    std::uint16_t limbs;                          // 10
    bool eaten;                                   // 12
    std::uint8_t unk13;                           // 13
    std::uint32_t unk14;                          // 14
    TESForm* deathObject;                         // 18
    BSTArray<DismemberedLimb*> dismemberedLimbs;  // 20
    std::uint32_t lastHitLimb;                    // 38
    std::uint32_t pad3C;                          // 3C
};
static_assert(sizeof(ExtraDismemberedLimbs) == 0x40, "ExtraDismemberedLimbs size");
