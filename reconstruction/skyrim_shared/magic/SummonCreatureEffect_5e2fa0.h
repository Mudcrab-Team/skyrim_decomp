// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through ActiveEffect_5bada0.h, community declarations, CrashLogger PDB names and sibling sources; through NiPointer.h, community declarations and sibling sources; through PeakValueModifierEffect_5da550.h and Effect_153790.h, community declarations; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SummonCreatureEffect: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delta, a_location, a_buf, a_eventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SummonCreatureEffect::unk90, SummonCreatureEffect::unkB0: GUESS(low); the released object is any counted object here
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim/magic/PeakValueModifierEffect_5da550.h"

class SummonCreatureEffect : public ActiveEffect
{
public:
    void Update(float a_delta) override;                     // 04
    void SetLocation(const NiPoint3& a_location) override;   // 07
    void SaveGame(BGSSaveFormBuffer* a_buf) override;        // 08
    void LoadGame(BGSLoadFormBuffer* a_buf) override;        // 09
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;  // 0A
    void HandleEvent(const BSFixedString& a_eventName) override;  // 0D
    void ClearTargetImpl() override;                         // 12
    ~SummonCreatureEffect() override;                        // 13
    void Start() override;                                   // 14
    void Finish() override;                                  // 15

    std::uint8_t unk90[0x20];      // 90
    NiPointer<NiRefObject> unkB0;  // B0
};
static_assert(offsetof(SummonCreatureEffect, unkB0) == 0xB0, "SummonCreatureEffect::unkB0 offset");
