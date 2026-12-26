// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x1debc0 (reconstruction/skyrim_shared/forms/TESAIForm_1de8d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAIForm_1de9b0, TESActorBase_1de9b0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of TESAIForm and TESActorBase; the merged TESAIForm lacks this setter and keeps its data private
// TESAIForm_1de9b0::aiData, TESAIForm_1de9b0::aiPackages: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAIForm_1de9b0::SetAssistanceLevel, ActorBaseBeforeAI1de9b0, earlierComponents, kAIDataChange, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/forms/TESAIForm_1de8d0.h"

class TESAIForm_1de9b0 : public BaseFormComponent
{
public:
    void SetAssistanceLevel(std::uint8_t a_value);

    AIDATA_GAME aiData;      // 08
    PackageList aiPackages;  // 18
};
static_assert(sizeof(TESAIForm_1de9b0) == sizeof(TESAIForm), "same layout as the merged class");

// The bases of an actor base form that come before its AI component.
class ActorBaseBeforeAI1de9b0 : public TESBoundAnimObject
{
    std::uint8_t earlierComponents[0x80];  // 30
};
static_assert(sizeof(ActorBaseBeforeAI1de9b0) == 0xB0, "AI component offset");

class TESActorBase_1de9b0 : public ActorBaseBeforeAI1de9b0, public TESAIForm_1de9b0
{
};
