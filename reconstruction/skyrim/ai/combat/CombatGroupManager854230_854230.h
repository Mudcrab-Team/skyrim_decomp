// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, AutoMemContext: from bscore/MemoryManager.h and bscore/AutoMemContext.h, labelled there
// CombatGroup, CombatGroup::groupID: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatGroupManager854230, CombatGroupManager854230::CreateGroup, CombatGroupArray854230, CombatGroupArray854230::Add, CombatGroupArray854230::unk00, CombatGroupManager854230::groups, CombatGroupManager854230::AddGroup, CombatGroupManager854230::nextGroupNumber, CombatGroup::unk004, kCombatMemoryContext, a_size, a_number, a_group: GUESS(low) STANDIN; CrashLogger names 0x854230 after the group array the object starts with
#pragma once

#include "bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class CombatGroup
{
public:
    // The engine heap. The caller tests the block before it constructs the object.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit CombatGroup(std::uint32_t a_number);  // compared callee: 0x8180a0

    std::uint32_t groupID;        // 000
    std::uint8_t  unk004[0x164];  // 004
};
static_assert(sizeof(CombatGroup) == 0x168, "the size its creator asks for");

// guess: 0x74 is the allocation context for combat data
constexpr std::uint32_t kCombatMemoryContext = 0x74;

// The array of groups that the manager starts with.
struct CombatGroupArray854230
{
    // Adds the group and returns its place in the array.
    std::uint32_t Add(CombatGroup* const& a_group);  // compared callee: 0x854a60

    std::uint8_t unk00[0x60];  // 00
};

class CombatGroupManager854230
{
public:
    CombatGroup*  CreateGroup();  // compared: 0x854230
    std::uint32_t AddGroup(CombatGroup* a_group) { return groups.Add(a_group); }

    CombatGroupArray854230 groups;           // 00
    std::uint32_t          nextGroupNumber;  // 60
};
static_assert(offsetof(CombatGroupManager854230, nextGroupNumber) == 0x60, "CombatGroupManager854230::nextGroupNumber offset");
