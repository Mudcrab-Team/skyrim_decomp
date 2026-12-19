// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original; declarations written from the listing and community names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::GetInventoryChanges, InventoryChanges, InventoryChanges::VisitWornItems, IItemChangeVisitor, Visit, ShouldVisit, Unk_03, InventoryEntryData, TESBoundObject, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Setting, name: CRASHLOGGER_PDB(59818@2026.10.24)
// fClothingArmorScale, fClothingArmorBase: OBSERVED
// TESObjectREFR::Function73a7f0, VisitResult, pad00: GUESS(low)
#pragma once

#include <cstdint>

class InventoryEntryData;
class TESBoundObject;

class Setting
{
public:
    virtual ~Setting();

    union Data
    {
        float         f;
        std::int32_t  i;
        std::uint32_t u;
        bool          b;
    };

    Data        data;  // 08
    const char* name;  // 10
};

extern Setting fClothingArmorScale;
extern Setting fClothingArmorBase;

class InventoryChanges
{
public:
    enum class VisitResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };

    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}                                                               // 00
        virtual VisitResult Visit(InventoryEntryData* a_entryData) = 0;                                // 01
        virtual bool        ShouldVisit(InventoryEntryData* a_entryData, TESBoundObject* a_object);  // 02
        virtual VisitResult Unk_03(InventoryEntryData* a_entryData, void* a_arg2, bool* a_arg3);     // 03
    };

    void VisitWornItems(IItemChangeVisitor& a_visitor);
};

class TESObjectREFR
{
public:
    InventoryChanges* GetInventoryChanges();

    float Function73a7f0();  // compared: 0x73a7f0

    std::uint8_t pad00[0x98];
};
