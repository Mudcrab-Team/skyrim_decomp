// Source exposure: mixed (community headers; community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSInstancedQuestObjective, BGSQuestObjective, Objective: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSInstancedQuestObjective::operator==, instanceID: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0c, other: GUESS(low)
// 0x391bb0 BGSInstancedQuestObjective::operator==
// Adapted bodies: none
#include "BGSInstancedQuestObjective_391bb0.h"

// Compares objective pointer and instanceID against other.
bool BGSInstancedQuestObjective::operator==(const BGSInstancedQuestObjective& other) const
{
    return Objective == other.Objective && instanceID == other.instanceID;
}
