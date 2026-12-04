// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESForm, TESNPC, TESModel, TESBipedModelForm, TESObjectREFR::GetOwner, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESBoundObject::Function19ce40, Function2eebe0, Function3afeb0, Function1df8d0, pad00, pad08, unk1B, baseObj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t pad08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESNPC : public TESForm
{
public:
    std::uint32_t Function3afeb0();
};

class TESObjectREFR
{
public:
    void*    Function2eebe0();
    TESForm* GetOwner() const;

    std::uint8_t    pad00[0x40];  // 00
    TESBoundObject* baseObj;      // 40
};
static_assert(offsetof(TESObjectREFR, baseObj) == 0x40, "TESObjectREFR::baseObj offset");

// Target of the first cast: the type descriptor the compared function passes names TESModel.
class TESModel
{
public:
};

class TESBipedModelForm
{
public:
    virtual ~TESBipedModelForm();  // 00

    void* Function1df8d0(std::uint32_t a_sex);
};

class TESBoundObject : public TESForm
{
public:
    void* Function19ce40(TESObjectREFR* a_ref);
};

