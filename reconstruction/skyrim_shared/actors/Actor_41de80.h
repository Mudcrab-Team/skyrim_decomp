// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESObjectREFR, ActorValueOwner, InventoryChanges, InventoryEntryData, IItemChangeVisitor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetWarmthRating: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorValue, kWarmthRating, GetActorValue, VisitWornItems, GetInventoryChanges, WarmthVisitor, total, pad: GUESS(low); stand-in members and classes
#pragma once

#include <cstddef>
#include <cstdint>

enum class ActorValue : std::uint32_t
{
    kWarmthRating = 76
};

class InventoryEntryData;

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    virtual float GetActorValue(ActorValue a_akValue);
};

class IItemChangeVisitor
{
public:
    virtual ~IItemChangeVisitor() {}
    virtual bool Visit(InventoryEntryData* a_entryData) = 0;
};

class InventoryChanges
{
public:
    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    InventoryChanges* GetInventoryChanges();

    std::uint8_t pad08[0xB8 - 0x08];
    ActorValueOwner avOwner;
};

class Actor : public TESObjectREFR
{
public:
    float GetWarmthRating();  // compared: 0x41de80
};
