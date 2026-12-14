// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// BGSSceneAction, TESFile, BGSLoadGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because TESForm.h has none (header-gap TESForm)
// TESForm::unk40, TESForm::unk98, BGSSceneActionDialogue::unk20: GUESS(low)
// BGSSceneActionDialogue::Function3ab470: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>
#include <cstddef>

class TESFile;

class TESForm
{
public:
    TESFile* GetFile(std::uint32_t a_index) const;                       // 0x1e5ae0
    static void AddCompileIndex(std::uint32_t& a_id, TESFile* a_file);  // 0x1e6d00
    static TESForm* LookupByID(std::uint32_t a_id);                      // 0x1e5860

    unsigned char unk00[0x1A];
    std::uint8_t formType;  // 0x1A
    unsigned char unk1B[0x25];
    void* unk40;            // 0x40
    unsigned char unk48[0x50];
    void* unk98;            // 0x98
};

class BGSSceneAction
{
public:
    virtual ~BGSSceneAction() = default;  // 00
    virtual void Unk_02(TESForm* a_other);  // 02
    unsigned char unk08[0x18];  // 08
};
static_assert(sizeof(BGSSceneAction) == 0x20, "BGSSceneAction size");

class BGSSceneActionDialogue : public BGSSceneAction
{
public:
    void Function3ab470(TESForm* a_form);

    union
    {
        std::uint32_t id;
        TESForm* form;
    } unk20;  // 20
};
static_assert(offsetof(BGSSceneActionDialogue, unk20) == 0x20, "BGSSceneActionDialogue::unk20 offset");
