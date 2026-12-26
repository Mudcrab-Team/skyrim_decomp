// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges_23f640, SendContainerChangedEvent, TESContainerChangedEvent, oldContainer, newContainer, baseObj, itemCount, reference, uniqueID, ExtraDataList_23f640, GetUniqueIDs, GetReferenceHandle: CRASHLOGGER_PDB(59818@2026.10.24); NiPointer, ScriptEventSourceHolder, BSTEventSource: from the included merged headers, labelled there
// formID, owner: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle23f640, RefPtr17ed00, SendEvent_2413e0, NotifyContainerChanged23f640, a_newContainer, a_itemCount, a_reference, unk00, unk08, unk10, unk18, unk1C, a_uniqueID, a_baseID, a_out, a_source, a_event, a_extraList, a_oldContainer, a_baseObj, a_count, TESForm_23f640, TESObjectREFR_23f640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ScriptEventSourceHolder_1da8f0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The merged forms that go with the handle lookup do not declare the form ID.
class TESForm_23f640
{
public:
    virtual ~TESForm_23f640();

    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    std::uint32_t formID;  // 14
    std::uint32_t unk18;   // 18
    std::uint32_t unk1C;   // 1C
};
static_assert(offsetof(TESForm_23f640, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm_23f640) == 0x20, "TESForm size");

class TESObjectREFR_23f640 : public TESForm_23f640, public BSHandleRefObject
{
};

using ObjectRefHandle23f640 = BSPointerHandle<TESObjectREFR_23f640>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_23f640>>;

// The merged headers declare these two members in separate views that cannot be used together.
class ExtraDataList_23f640
{
public:
    void GetUniqueIDs(std::uint16_t* a_uniqueID, std::uint32_t* a_baseID);                // callee at 0x171e90, declared only
    const ObjectRefHandle23f640& GetReferenceHandle(ObjectRefHandle23f640& a_out) const;  // callee at 0x164c80, declared only
};

// The community layout calls the reference a handle; this function stores a form ID in it.
struct TESContainerChangedEvent
{
    std::uint32_t oldContainer;  // 00
    std::uint32_t newContainer;  // 04
    std::uint32_t baseObj;       // 08
    std::int32_t  itemCount;     // 0C
    std::uint32_t reference;     // 10
    std::uint16_t uniqueID;      // 14
};
static_assert(sizeof(TESContainerChangedEvent) == 0x18, "TESContainerChangedEvent size");

// Callee at 0x2413e0, declared only: hands the event to every listener of the source.
void SendEvent_2413e0(BSTEventSource<TESContainerChangedEvent>& a_source, const TESContainerChangedEvent& a_event);

// The merged views of InventoryChanges lack the owner.
class InventoryChanges_23f640
{
public:
    // compared: 0x23f640
    void SendContainerChangedEvent(ExtraDataList_23f640* a_extraList, TESObjectREFR_23f640* a_oldContainer, TESForm_23f640* a_baseObj, std::int32_t a_count);

    std::uint64_t         unk00;  // 00
    TESObjectREFR_23f640* owner;  // 08
};
