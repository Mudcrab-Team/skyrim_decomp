// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original reconstruction from the pinned image listing; names and layout also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFlora, dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObject, TESFullName, TESModelTextureSwap, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSKeywordForm, TESProduceForm, BaseFormComponent: CRASHLOGGER_PDB(59818@2026.10.24)
// Function279780: GUESS(low); stand-in for the callee observed in the listing
// unk members: GUESS(low); padding views keeping the PDB offsets
#pragma once

#include <cstdint>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESBoundAnimObject
{
public:
    virtual ~TESBoundAnimObject();
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESFullName : public BaseFormComponent
{
public:
    std::uint64_t unk08;
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESModelTextureSwap
{
public:
    virtual ~TESModelTextureSwap();
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;
};
static_assert(sizeof(BGSDestructibleObjectForm) == 0x10, "BGSDestructibleObjectForm size");

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();
};
static_assert(sizeof(BGSOpenCloseForm) == 0x08, "BGSOpenCloseForm size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    std::uint64_t unk08;
    std::uint64_t unk10;
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class TESMagicTargetForm
{
public:
    std::uint8_t unk00;
};

class TESProduceForm : public BaseFormComponent
{
public:
    ~TESProduceForm() {}
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint32_t unk18;
    std::uint32_t unk1C;
};
static_assert(sizeof(TESProduceForm) == 0x20, "TESProduceForm size");

class TESObjectACTI :
    public TESBoundAnimObject,
    public TESFullName,
    public TESModelTextureSwap,
    public BGSDestructibleObjectForm,
    public BGSOpenCloseForm,
    public BGSKeywordForm,
    public TESMagicTargetForm
{
public:
    virtual ~TESObjectACTI();
    std::uint8_t unkA9[0x1F];
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class TESFlora : public TESObjectACTI, public TESProduceForm
{
public:
    TESFlora();
    virtual ~TESFlora();
    void Function279780();  // bound: 0x279780
};
static_assert(sizeof(TESFlora) == 0xE8, "TESFlora size");
