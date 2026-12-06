// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryEntryData, extraLists, ExtraDataList, GetOwner, TESForm, BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsWorn: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2291f0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

template <class T>
struct BSSimpleList {
    T item;
    BSSimpleList<T>* next;
};

class ExtraDataList {
public:
    TESForm* GetOwner();
    bool IsWorn(bool a_eitherHand, bool a_leftHand);
};

class InventoryEntryData {
public:
    bool Function2291f0() const;

    std::uint64_t unk00;
    BSSimpleList<ExtraDataList*>* extraLists;
};

static_assert(offsetof(InventoryEntryData, extraLists) == 0x08, "InventoryEntryData::extraLists offset");
static_assert(offsetof(BSSimpleList<ExtraDataList*>, item) == 0x00, "BSSimpleList::item offset");
static_assert(offsetof(BSSimpleList<ExtraDataList*>, next) == 0x08, "BSSimpleList::next offset");
