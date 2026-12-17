// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, BGSSaveLoadGame, ExtraDataList: EXE_RTTI
// BGSSaveLoadGame::GetChange: SYMBOLS(tesv-2013-map)
// TESForm virtuals, AddChange, RemoveChange, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2e7ac0, ExtraDataList::Function170940, ExtraDataList::Function170ad0, SetChange, g_saveLoadGame3223e18, kWatchedKind, kSavedChangeFlag, kToggledChangeFlag, kKindOffset, a_kind, a_set, a_flags, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

class TESForm
{
public:
    virtual ~TESForm();                                                  // 00
    virtual void InitializeDataComponent();                              // 01
    virtual void ClearDataComponent();                                   // 02
    virtual void CopyComponent(TESForm* a_rhs);                          // 03
    virtual void InitializeData();                                       // 04
    virtual void ClearData();                                            // 05
    virtual bool Load(TESFile* a_mod);                                   // 06
    virtual bool LoadPartial(TESFile* a_mod);                            // 07
    virtual bool LoadEdit(TESFile* a_mod);                               // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);                 // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);              // 0B

    // Adds or removes the change flags.
    void SetChange(std::uint32_t a_flags, bool a_set)
    {
        if (a_set) {
            AddChange(a_flags);
        } else {
            RemoveChange(a_flags);
        }
    }

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class BGSSaveLoadGame
{
public:
    bool GetChange(TESForm* a_form, std::uint32_t a_flags) const;
};

// The save/load manager.
extern BGSSaveLoadGame* g_saveLoadGame3223e18;

class ExtraDataList
{
public:
    bool Function170940(std::uint32_t a_kind) const;
    void Function170ad0(std::uint32_t a_kind);
};

class TESObjectREFR : public TESForm
{
public:
    static constexpr std::uint32_t kWatchedKind = 4;
    static constexpr std::uint32_t kKindOffset = 4;
    static constexpr std::uint32_t kSavedChangeFlag = 0x400000;
    static constexpr std::uint32_t kToggledChangeFlag = 0x800000;

    void Function2e7ac0(std::uint32_t a_kind);

    std::uint8_t unk20[0x50];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
