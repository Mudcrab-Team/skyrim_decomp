// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community declarations; names as labelled in the header. Stamped as a twin of matched 0x473c10 (skyrim/ai/BGSProcedureGuardExecState_473c10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x474380 Owner474380::SaveGame
#include "Owner474380.h"

// A presence flag, then the nested state's type and its own data.
void Owner474380::SaveGame(BGSSaveGameBuffer& saveBuffer)
{
    bool hasNested = nestedState != nullptr;
    saveBuffer.SaveDataEndian(&hasNested, sizeof(hasNested), sizeof(hasNested), 0);
    if (hasNested) {
        saveBuffer.SaveTypeKey(*nestedState->GetTypeKey(), false);
        nestedState->SaveGame(saveBuffer);
    }
}
