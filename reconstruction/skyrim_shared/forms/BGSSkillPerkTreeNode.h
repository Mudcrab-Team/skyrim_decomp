// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by claude-sonnet-5-5; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSkillPerkTreeNode, BGSSkillPerkTreeNode::~BGSSkillPerkTreeNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08, PerkTreeArrayHeapAllocator, PerkTreeArrayBase, PerkTreeArray, unknown10, unknown28, unknown40, unknown48, unknown50, unknown58, unknown60: GUESS(low)
#pragma once

#include <cstdint>

struct PerkTreeArrayHeapAllocator {
    PerkTreeArrayHeapAllocator();
    ~PerkTreeArrayHeapAllocator();

    void* data;           // 00
    std::uint32_t cap;        // 08
    std::uint32_t unknown0C;  // 0C
};
static_assert(sizeof(PerkTreeArrayHeapAllocator) == 0x10, "PerkTreeArrayHeapAllocator size");

struct PerkTreeArrayBase {
    PerkTreeArrayBase();

    std::uint32_t size;  // 00
};
static_assert(sizeof(PerkTreeArrayBase) == 0x4, "PerkTreeArrayBase size");

struct PerkTreeArray {
    PerkTreeArrayHeapAllocator allocator;  // 00
    PerkTreeArrayBase base;                // 10
};
static_assert(sizeof(PerkTreeArray) == 0x18, "PerkTreeArray size");

class BGSSkillPerkTreeNode {
public:
    BGSSkillPerkTreeNode();
    BGSSkillPerkTreeNode(std::uint32_t a_index, void* a_av);
    virtual ~BGSSkillPerkTreeNode();  // compared: 0x446e50 (scalar deleting destructor)

    std::uint32_t unknown08;  // 08
    PerkTreeArray unknown10;  // 10
    PerkTreeArray unknown28;  // 28
    std::uint64_t unknown40;  // 40
    std::uint64_t unknown48;  // 48
    std::uint32_t unknown50;  // 50
    void* unknown58;          // 58
    std::uint64_t unknown60;  // 60
};
static_assert(sizeof(BGSSkillPerkTreeNode) == 0x68, "BGSSkillPerkTreeNode size");
