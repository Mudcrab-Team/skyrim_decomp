// Source exposure: mixed (local binary analysis and public names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// ExtraAliasInstanceArray: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSRefAliasInstanceData, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSRefAliasInstanceData::instancedPackages: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
#pragma once
#include <cstddef>
#include <cstdint>
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
#include "../../bscore/BSReadWriteLock.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"
struct BGSRefAliasInstanceData
{
    void* quest;             // 00
    const void* alias;       // 08
    void* instancedPackages; // 10
};
static_assert(sizeof(BGSRefAliasInstanceData) == 0x18, "BGSRefAliasInstanceData size");

class ExtraAliasInstanceArray
{
public:
    virtual std::uint32_t GetType() const;
    void Function187820(const void* a_alias);
    void* next; // 08
    BSTArray<BGSRefAliasInstanceData*> aliases; // 10
    BSReadWriteLock lock; // 28
};
extern thread_local std::uint32_t g_tls768;
extern "C" void DeallocatorTarget15a743c(void* object, unsigned long long size);
static_assert(offsetof(ExtraAliasInstanceArray, aliases) == 0x10, "aliases offset");
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "lock offset");
