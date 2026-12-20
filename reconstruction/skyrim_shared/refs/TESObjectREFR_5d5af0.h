// Source exposure: mixed (community headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::IItemChangeVisitor: EXE_RTTI
// InventoryEntryData, GetInventoryChanges, VisitWornItems, Visit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WornVisitorB, VisitWorn5d5af0: GUESS(low); the visitor subclass and its dtor order are read from the unwind data.
#pragma once

#include <cstdint>

class InventoryEntryData;

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class WornVisitorB : public InventoryChanges::IItemChangeVisitor
{
public:
    ~WornVisitorB() override {}
    std::uint32_t Visit(InventoryEntryData* a_entryData) override { return 1; }
};

class TESObjectREFR
{
public:
    InventoryChanges* GetInventoryChanges();
    void VisitWorn5d5af0();
};
