// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, after the merged unit skyrim_shared/refs/TESObjectREFR_300740; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject: EXE_RTTI; only the bases and members used here are declared
// TESObjectREFR::extraList, TESObjectREFR::parentCell, TESObjectCELL, TESGlobal, ExtraDataList, ObjectRefHandle, NiPointer, DoorTeleportData, DoorTeleportData::linkedDoor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::GetTeleportData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetOwnerGlobal, TESObjectCELL::GetGlobal, ExtraDataList::Function1645d0, TESForm::unk08, TESObjectREFR::unk30, TESObjectREFR::unk68, ExtraDataList::unk00, DoorTeleportData::Function304ae0, DoorTeleportData::unk04, g_nullRefHandle219e55c, RefPtr17ed00: GUESS(low)
// BSHandleRefObject, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR;

class TESGlobal;

// the null reference handle the image keeps in a global
extern const std::uint32_t g_nullRefHandle219e55c;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class DoorTeleportData
{
public:
    // Fills the out pointer with the reference on the other side of the door.
    // noinline: the callee has its own body at 0x304ae0; the merged unit TESObjectREFR_300740.h declares it the same way
    __declspec(noinline) void Function304ae0(NiPointer<TESObjectREFR>& a_out)
    {
        BSPointerHandleLookup::Lookup(linkedDoor, a_out);
    }

    ObjectRefHandle linkedDoor;  // 00
    std::uint8_t    unk04[0x4];  // 04
};

class ExtraDataList
{
public:
    TESGlobal*        Function1645d0();   // callee at 0x1645d0; the global of the owner data
    DoorTeleportData* GetTeleportData();  // callee at 0x1644b0

    std::uint8_t unk00[0x8];  // 00
};

class TESObjectCELL
{
public:
    TESGlobal* GetGlobal();  // callee at 0x2be5d0
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Finds the ownership global of the reference, of the door it leads to, or of its cell.
    TESGlobal* GetOwnerGlobal();  // compared: 0x300560

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x8];   // 68
    ExtraDataList  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
