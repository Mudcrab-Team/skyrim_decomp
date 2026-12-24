// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::IItemChangeVisitor, CastWornEnchantmentsVisitor: EXE_RTTI; the image has the second one in an unnamed namespace
// InventoryChanges, IItemChangeVisitor, IItemChangeVisitor::~IItemChangeVisitor, ::Visit, ::ShouldVisit, ::Unk_03, InventoryEntryData, TESBoundObject, a_entryData, a_object, a_arg2, a_arg3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastWornEnchantmentsVisitor::unk08, CastWornEnchantmentsVisitor::unk10, CastWornEnchantmentsVisitor::unk18: GUESS(low); purposes not known
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"

class InventoryEntryData;
class TESBoundObject;

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                            // 00
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;                           // 01
        virtual bool ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);        // 02
        virtual std::uint32_t Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);  // 03
    };
};

class CastWornEnchantmentsVisitor : public InventoryChanges::IItemChangeVisitor
{
public:
    CastWornEnchantmentsVisitor();
    ~CastWornEnchantmentsVisitor() override = default;              // 00
    std::uint32_t Visit(InventoryEntryData* a_entryData) override;  // 01

    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    BSScrapArray<void*> unk18;  // 18; the element type is not known
};
static_assert(offsetof(CastWornEnchantmentsVisitor, unk18) == 0x18, "CastWornEnchantmentsVisitor::unk18 offset");
static_assert(sizeof(CastWornEnchantmentsVisitor) == 0x38, "CastWornEnchantmentsVisitor size");
