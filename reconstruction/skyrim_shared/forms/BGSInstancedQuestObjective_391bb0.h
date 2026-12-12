// Source exposure: mixed (community headers; community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSInstancedQuestObjective, BGSQuestObjective, Objective: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSInstancedQuestObjective::operator==, instanceID: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0c, other: GUESS(low)
#pragma once

#include <cstdint>

class BGSQuestObjective;

struct BGSInstancedQuestObjective
{
    bool operator==(const BGSInstancedQuestObjective& other) const;

    // 00
    BGSQuestObjective* Objective;
    // 08
    std::uint32_t instanceID;
    // 0C
    std::uint32_t unk0c;
};
static_assert(sizeof(BGSInstancedQuestObjective) == 0x10, "BGSInstancedQuestObjective size must be 16 bytes");
