// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: SKELETON_TODO_CODE_ORIGIN (state the actual origin and any adaptation)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// BSTempEffectDebris, BSTempEffectDebris::Function4aad90, BSTempEffectDebris::~BSTempEffectDebris, BSTempEffectDebris::GetRTTI, BSTempEffectDebris::Update, BSTempEffectDebris::Get3D, BSTempEffectDebris::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown30: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class NiRTTI;

// ListEntry, ListBase, PointerListBase, RemoveNode: GUESS(low)
struct ListEntry
{
    ListEntry* next;  // 00
};

class ListBase
{
public:
    virtual ~ListBase() {}
    virtual void Unk01();
    virtual void RemoveNode(ListEntry* a_entry);

    ListEntry*   head;   // 08
    ListEntry*   tail;   // 10
    std::uint32_t count;  // 18
};
static_assert(sizeof(ListBase) == 0x20, "ListBase size");

class PointerListBase : public ListBase
{
public:
    ~PointerListBase() override;
};

class BSTempEffectDebris : public BSTempEffect
{
public:
    virtual ~BSTempEffectDebris() ;  // 00
    virtual void* GetRTTI() const override;  // 02
    virtual bool Update(float a_arg1) ;  // 28
    virtual NiAVObject* Get3D() const ;  // 29
    virtual TEMP_EFFECT_TYPE GetType() const ;  // 2C
    void Function4aad90();  // compared: 0x4aad90; TODO signature: no community declaration, read it from the listing

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown30[0x18];  // 30
};
static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris size");
