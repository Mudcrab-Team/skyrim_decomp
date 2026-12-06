// Source exposure: mixed (public community declarations and analysis of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: stand-in layout from the pinned image and community declarations.
// QuestGlobalLayout, QuestGlobalValueEntry, QuestGlobalValueArray, BGSQuestInstanceTextGlobalValueLayout: STANDIN GUESS(low)
// valueData, data, size, global, value: OBSERVED CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateGlobalValue: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct QuestGlobalLayout
{
    std::uint8_t pad00[0x34];
    float value;
};

struct QuestGlobalValueEntry
{
    QuestGlobalLayout* global;
    float value;
    std::uint32_t pad0C;
};

struct QuestGlobalValueArray
{
    QuestGlobalValueEntry* data;
    std::uint8_t pad08[0x8];
    std::uint32_t size;
    std::uint32_t pad14;
};

struct BGSQuestInstanceTextGlobalValueLayout
{
    bool UpdateGlobalValue(QuestGlobalLayout* a_global);

    std::uint8_t pad00[0x20];
    QuestGlobalValueArray valueData;
};

static_assert(offsetof(QuestGlobalLayout, value) == 0x34, "observed layout");
static_assert(sizeof(QuestGlobalValueEntry) == 0x10, "observed layout");
static_assert(offsetof(QuestGlobalValueEntry, value) == 0x8, "observed layout");
static_assert(offsetof(QuestGlobalValueArray, size) == 0x10, "observed layout");
static_assert(offsetof(BGSQuestInstanceTextGlobalValueLayout, valueData) == 0x20, "observed layout");
