// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject: EXE_RTTI; only the bases and members used here are declared
// TESForm::formType, TESBoundObject, OBJ_REFR, OBJ_REFR::objectReference, TESObjectREFR::data, TESObjectREFR::extraList, TESObjectREFR::GetContainer, TESContainer, ExtraDataList, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::SetSpawnContainerHandle, ExtraDataList::Function169f70: GUESS(low); 0x43 is the extra data type that CommonLibSSE-NG calls kSpawnContainer
// IsInventoryFormType, TESForm::unk08, TESForm::unk1B, OBJ_REFR::unk08, TESObjectREFR::unk30, TESObjectREFR::unk60, ExtraDataList::unk00, g_nullRefHandle219e55c, RefPtr17ebe0, a_container, a_type: GUESS(low)
// BSHandleRefObject, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleLookup.h"

class TESContainer;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

// Tells whether forms of this type can lie in an inventory.
bool IsInventoryFormType(std::uint8_t a_type);  // callee at 0x1e0bf0

// the null reference handle the image keeps in a global
extern const std::uint32_t g_nullRefHandle219e55c;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class ExtraDataList
{
public:
    void Function169f70(const ObjectRefHandle& a_container);  // callee at 0x169f70

    std::uint8_t unk00[0x8];  // 00
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Records the container an item came from, or no container when the handle does not name one.
    void SetSpawnContainerHandle(const ObjectRefHandle& a_container);  // compared: 0x301e10

    TESContainer* GetContainer() const;  // callee at 0x2e8660

    std::uint8_t  unk30[0x10];  // 30
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
