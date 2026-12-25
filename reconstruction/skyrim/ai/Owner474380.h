// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled below. Stamped as a twin of matched 0x473c10 (skyrim/ai/BGSProcedureGuardExecState_473c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// saveBuffer: GUESS(low)
// Owner474380: GUESS(low) STANDIN
// IProcedureTreeExecState, SaveGame, nestedState: GUESS(low) STANDIN
#pragma once
#include "BGSProcedureGuardExecState_473c10.h"

class Owner474380 : public IProcedureTreeExecState
{
public:
    void SaveGame(BGSSaveGameBuffer& saveBuffer) override;

    // 08
    IProcedureTreeExecState* nestedState;
};

