// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// Member20_25e7a0, Member38_25e7a0, member20, member38: GUESS(low) STANDIN; minimal views for the accessed fields
// Helper4A6D90, Helper4A6810: GUESS(low); unresolved callees, names carry their RVAs
// unknown20: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSConstructibleObject, BGSConstructibleObject::dtor_deleting, BGSConstructibleObject::~BGSConstructibleObject, BGSConstructibleObject::InitializeData, BGSConstructibleObject::ClearData, BGSConstructibleObject::Load, BGSConstructibleObject::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class Member20_25e7a0
{
public:
    ~Member20_25e7a0();
    virtual void Slot00();
    virtual void InitializeDataComponent();
    virtual void ClearDataComponent();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Member20_25e7a0) == 0x18, "Member20_25e7a0 size");

struct Member38_25e7a0
{
    std::uint8_t unk00[0x20];
};
static_assert(sizeof(Member38_25e7a0) == 0x20, "Member38_25e7a0 size");

void Helper4A6D90(Member38_25e7a0* a_member);
void Helper4A6810(Member38_25e7a0* a_member);

class BGSConstructibleObject : public TESForm
{
public:
    BGSConstructibleObject();
    virtual ~BGSConstructibleObject() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl() ;  // 13

    Member20_25e7a0 member20;   // 20
    Member38_25e7a0 member38;   // 38
};
static_assert(sizeof(BGSConstructibleObject) == 0x58, "BGSConstructibleObject size");
