// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESBoundAnimObject.h for TESBoundAnimObject.
// TESObjectACTI, TESObjectACTI::GetBGSKeyword_140224370, TESObjectACTI::~TESObjectACTI, TESObjectACTI::InitializeData, TESObjectACTI::ClearData, TESObjectACTI::Load, TESObjectACTI::SaveGame, TESObjectACTI::LoadGame, TESObjectACTI::InitItemImpl, TESObjectACTI::GetIgnoredBySandbox, TESObjectACTI::IsWater, TESObjectACTI::Activate, TESObjectACTI::GetWaterType, TESObjectACTI::GetActivateText, TESObjectACTI::CalculateDoFavor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI::GetBGSKeyword_140224370: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWaterForm, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown30: GUESS(low)
// KeywordEntry279fa0, g_keywordEntries279fa0, g_keywordCapacity279fa0, g_keywordSentinel279fa0, HashKeyce2570: GUESS(low); chained hash table read from listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESBoundAnimObject.h"

class TESWaterForm;
class BSString;
class BGSKeyword;

void HashKeyce2570(std::uint32_t* a_hashOut, std::uint32_t a_key);

struct KeywordEntry279fa0
{
    std::uint32_t key;        // 00
    std::uint32_t unk04;      // 04
    BGSKeyword* value;        // 08
    KeywordEntry279fa0* next; // 10
};
static_assert(sizeof(KeywordEntry279fa0) == 0x18, "keyword entry stride");

extern KeywordEntry279fa0* g_keywordEntries279fa0;
extern std::uint32_t g_keywordCapacity279fa0;
extern KeywordEntry279fa0* g_keywordSentinel279fa0;

class TESObjectACTI : public TESBoundAnimObject
{
public:
    virtual ~TESObjectACTI() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void InitItemImpl() ;  // 13
    virtual bool GetIgnoredBySandbox() const ;  // 22
    virtual bool IsWater() const ;  // 2A
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount) ;  // 37
    virtual TESWaterForm* GetWaterType() const ;  // 3D
    virtual bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst) ;  // 4C
    virtual bool CalculateDoFavor(Actor* a_activator, bool a_arg2, TESObjectREFR* a_toActivate, float a_arg3) ;  // 4D
    BGSKeyword* GetBGSKeyword_140224370();  // compared: 0x279fa0

    std::uint8_t unknown30[0x98];  // 30
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");
