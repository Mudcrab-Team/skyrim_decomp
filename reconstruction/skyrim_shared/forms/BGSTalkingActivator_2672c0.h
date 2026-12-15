// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original body from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTalkingActivator, BGSTalkingActivator::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// tempRef, voiceType: CRASHLOGGER_PDB(59818@2026.10.24)
// InitBaseComponents: GUESS(low); the first call the body makes on itself
// voiceTypeId, unk08: GUESS(low); storage the body reads before the pointer is resolved
#pragma once

#include <cstdint>
#include <cstddef>

class BGSVoiceType;
class TESObjectREFR;

class BGSTalkingActivator
{
public:
    virtual ~BGSTalkingActivator();
    virtual void InitItemImpl();

private:
    void InitBaseComponents();

    std::uint8_t unk08[0xC0];  // 08
    //  C8
    TESObjectREFR* tempRef;
    //  D0; a form id until InitItemImpl resolves it, then the pointer to the form it names.
    union { std::uint32_t voiceTypeId; BGSVoiceType* voiceType; };
};
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
