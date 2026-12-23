// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESPackage, TESPackage::idleCollection, BGSIdleCollection, BGSIdleCollection::BGSIdleCollection, BGSIdleCollection::~BGSIdleCollection, BGSIdleCollection::InitializeDataComponent, BGSIdleCollection::ClearDataComponent, BGSIdleCollection::CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESPackage::CopyIdleCollection, a_source, TESPackage::unk00, BGSIdleCollection::unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

// Only the size matters here, so the members are left as one block.
class BGSIdleCollection : public BaseFormComponent
{
public:
    // Idle collections come from the game heap.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSIdleCollection();                                    // callee at 0x1d75f0
    ~BGSIdleCollection() override;                          // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");

class TESPackage
{
public:
    void CopyIdleCollection(BGSIdleCollection* a_source);  // compared: 0x498450

    std::uint8_t       unk00[0x48];     // 00
    BGSIdleCollection* idleCollection;  // 48
};
static_assert(offsetof(TESPackage, idleCollection) == 0x48, "TESPackage::idleCollection offset");
