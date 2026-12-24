// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h and InventoryChanges_5d5f90.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArmorRatingVisitorBase, ArmorRatingVisitor: EXE_RTTI; the image has both in an unnamed namespace
// ArmorRatingVisitor::Visit, a_entryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArmorRatingVisitor::unk08, ArmorRatingVisitor::unk10, ArmorRatingVisitor::unk18, ArmorRatingVisitor::unk20: GUESS(low); purposes not known, and some may belong to the base
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "skyrim_shared/inventory/InventoryChanges_5d5f90.h"

class ArmorRatingVisitorBase : public InventoryChanges::IItemChangeVisitor
{
public:
    ~ArmorRatingVisitorBase() override = default;  // 00
};

class ArmorRatingVisitor : public ArmorRatingVisitorBase
{
public:
    ArmorRatingVisitor();
    ~ArmorRatingVisitor() override = default;                       // 00
    std::uint32_t Visit(InventoryEntryData* a_entryData) override;  // 01

    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    BSScrapArray<void*> unk20;  // 20; the element type is not known
};
static_assert(offsetof(ArmorRatingVisitor, unk20) == 0x20, "ArmorRatingVisitor::unk20 offset");
static_assert(sizeof(ArmorRatingVisitor) == 0x40, "ArmorRatingVisitor size");
