// Source exposure: mixed (community declarations; the pinned image listing; shared handle lookup header).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// TESObjectCELL::Function2ca1a0, TESObjectCELL::Function2ca230, RefPtr17ebe0, ObjectRefHandle, a_handle, a_first, a_second, resolved: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

class TESObjectCELL
{
public:
    void Function2ca1a0(const ObjectRefHandle& a_handle, bool a_first, bool a_second);  // compared: 0x2ca1a0
    void Function2ca230(TESObjectREFR* a_ref, bool a_first, bool a_second);
};
