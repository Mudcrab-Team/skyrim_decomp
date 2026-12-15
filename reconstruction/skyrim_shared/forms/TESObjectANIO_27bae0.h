// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESObjectANIO, TESObjectANIO::dtor_deleting, TESObjectANIO::~TESObjectANIO: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectANIO::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESModelTextureSwap, BaseFormComponent, BSFixedString: EXE_RTTI
// formData, modelData, firstText, secondText, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSFixedString
{
public:
    ~BSFixedString();

    const char* data;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;
    virtual void ClearData();

    std::uint8_t formData[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESModelTextureSwap : public BaseFormComponent
{
public:
    ~TESModelTextureSwap() override;

    std::uint8_t modelData[0x30];
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class TESObjectANIO : public TESForm, public TESModelTextureSwap
{
public:
    TESObjectANIO();
    ~TESObjectANIO() override;

    BSFixedString firstText;
    BSFixedString secondText;
};
static_assert(sizeof(TESObjectANIO) == 0x68, "TESObjectANIO size");
static_assert(offsetof(TESObjectANIO, firstText) == 0x58, "firstText offset");
static_assert(offsetof(TESObjectANIO, secondText) == 0x60, "secondText offset");
