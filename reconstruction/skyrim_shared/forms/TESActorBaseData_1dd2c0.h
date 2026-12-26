// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; symbol names of the 2013 map; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; the class layouts follow the CommonLibSSE-NG declarations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_9_o2.cpp:358
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BaseFormComponent, TESForm, TESBoundObject, TESActorBaseData, TESNPC, ACTOR_BASE_DATA, TESFile, BGSLoadFormBuffer, BGSSaveFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actorData, actorBaseFlags, kFemale, kBaseData, kGender: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::SetActorBaseFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGame, BGSSaveLoadGame::GetChange: SYMBOLS(tesv-2013-map)
// gBGSSaveLoadGame, a_changedForm, a_flags, a_flag, a_set, a_markChanged, unk08, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class TESFile;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();                               // 00
    virtual void InitializeDataComponent() = 0;                 // 01
    virtual void ClearDataComponent() = 0;                      // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);       // 03
};

// The virtual table is declared through RemoveChange, the last slot this unit uses.
class TESForm : public BaseFormComponent
{
public:
    virtual void     InitializeData();                                         // 04
    virtual void     ClearData();                                              // 05
    virtual bool     Load(TESFile* a_mod);                                     // 06
    virtual bool     LoadPartial(TESFile* a_mod);                              // 07
    virtual bool     LoadEdit(TESFile* a_mod);                                 // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool     AddChange(std::uint32_t a_changeFlags);                   // 0A
    virtual void     RemoveChange(std::uint32_t a_changeFlags);                // 0B

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

struct ACTOR_BASE_DATA
{
    enum : std::uint32_t
    {
        kFemale = 1 << 0
    };

    std::uint32_t actorBaseFlags;  // 00
};

class TESActorBaseData : public BaseFormComponent
{
public:
    void SetActorBaseFlag(std::uint32_t a_flag, bool a_set, bool a_markChanged);  // compared: 0x1dd2c0

    ACTOR_BASE_DATA actorData;  // 08
};
static_assert(offsetof(TESActorBaseData, actorData) == 0x8, "TESActorBaseData::actorData offset");

// Only the bases up to the actor data are declared.
class TESNPC : public TESBoundObject, public TESActorBaseData
{
public:
    enum : std::uint32_t
    {
        kBaseData = 1 << 1,
        kGender   = 1 << 24
    };
};

class BGSSaveLoadGame
{
public:
    bool GetChange(TESForm* a_changedForm, std::uint32_t a_flags) const;  // callee at 0x616dc0
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // 0x3223e18
