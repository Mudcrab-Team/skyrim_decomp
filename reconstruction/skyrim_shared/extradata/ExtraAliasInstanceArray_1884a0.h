// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSReadWriteLock.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest_1884a0::CreateRefHandleByAliasID: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraAliasInstanceArray_1884a0::aliases, ExtraAliasInstanceArray_1884a0::lock, BGSRefAliasInstanceData_1884a0::quest, BGSRefAliasInstanceData_1884a0::alias, BGSRefAlias_1884a0::aliasID, TESObjectREFR_1884a0::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); aliases at 0x10 and lock at 0x28 as in RE/E/ExtraAliasInstanceArray.h, quest and alias as in BGSRefAliasInstanceData, aliasID at 0x18 as in RE/B/BGSBaseAlias.h; NG returns the handle by value, here it fills a_out and returns it, the form the merged unit bscore/TaskQueueInterface_6694c0.h gives the call at 0x2f60c0
// ExtraAliasInstanceArray_1884a0, BGSRefAliasInstanceData_1884a0, BGSRefAlias_1884a0, TESQuest_1884a0, TESForm_1884a0, TESObjectREFR_1884a0, ObjectRefHandle_1884a0, AliasArray_1884a0: GUESS(low) STANDIN; partial views named after the community classes, with the unit suffix
// ExtraAliasInstanceArray_1884a0::Function1884a0, ExtraAliasInstanceArray_1884a0::unk08, BGSRefAlias_1884a0::unk00, BGSRefAlias_1884a0::Function3a0210, AliasArray_1884a0::data, AliasArray_1884a0::capacity, AliasArray_1884a0::unk0C, AliasArray_1884a0::size, AliasArray_1884a0::unk14, TESForm_1884a0::unk08, RefPtr17ed00_1884a0, a_ref, a_aliasID, a_handle, a_out: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm_1884a0
{
public:
    virtual ~TESForm_1884a0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_1884a0) == 0x20, "TESForm_1884a0 size");

class TESObjectREFR_1884a0;
using ObjectRefHandle_1884a0 = BSPointerHandle<TESObjectREFR_1884a0>;

class TESObjectREFR_1884a0 : public TESForm_1884a0, public BSHandleRefObject
{
public:
    ObjectRefHandle_1884a0* CreateRefHandle(ObjectRefHandle_1884a0* a_out);  // callee: 0x2f60c0
};

using RefPtr17ed00_1884a0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_1884a0>>;

class TESQuest_1884a0
{
public:
    ObjectRefHandle_1884a0 CreateRefHandleByAliasID(std::uint32_t a_aliasID);
};

class BGSRefAlias_1884a0
{
public:
    // guess: points the alias at the reference the handle names
    void Function3a0210(const ObjectRefHandle_1884a0& a_handle);

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSRefAlias_1884a0, aliasID) == 0x18, "BGSRefAlias_1884a0::aliasID offset");

struct BGSRefAliasInstanceData_1884a0
{
    TESQuest_1884a0*    quest;  // 00
    BGSRefAlias_1884a0* alias;  // 08
};

struct AliasArray_1884a0
{
    BGSRefAliasInstanceData_1884a0** data;      // 00
    std::uint32_t                    capacity;  // 08
    std::uint32_t                    unk0C;     // 0C
    std::uint32_t                    size;      // 10
    std::uint32_t                    unk14;     // 14
};

class ExtraAliasInstanceArray_1884a0
{
public:
    virtual ~ExtraAliasInstanceArray_1884a0();  // 00
    void Function1884a0(TESObjectREFR_1884a0* a_ref);  // compared: 0x1884a0

    std::uint8_t      unk08[0x8];  // 08
    AliasArray_1884a0 aliases;      // 10
    BSReadWriteLock   lock;         // 28
};
static_assert(offsetof(ExtraAliasInstanceArray_1884a0, aliases) == 0x10, "ExtraAliasInstanceArray_1884a0::aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray_1884a0, lock) == 0x28, "ExtraAliasInstanceArray_1884a0::lock offset");
