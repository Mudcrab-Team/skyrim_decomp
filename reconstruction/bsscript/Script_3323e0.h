// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// TESActorBase, TESActorBaseData, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorBaseData::GetFactionRank: SYMBOLS(tesv-2013-map)
// g_fmt1837210: GUESS(low)
#pragma once

#include "Script_330e90.h"
#include "../skyrim_shared/conditions/Script.h"

constexpr auto kFaction = static_cast<FormType>(0x0B);

class TESFaction : public TESForm
{
public:
    ~TESFaction() override;
};

class TESActorBaseData
{
public:
    virtual ~TESActorBaseData();
    std::int8_t GetFactionRank(TESFaction*, bool) const;
};

class TESActorBase : public TESBoundObject, public TESActorBaseData
{
public:
    ~TESActorBase() override;
};
extern const char g_fmt1837210[];
