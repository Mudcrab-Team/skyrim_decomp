// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureHover, BGSProcedureHover::Function474830: GUESS(low)
// CombatMagicCasterBoundItem::GetObjectType: CRASHLOGGER_PDB(59818@2026.10.24)
// InnerVTableView, MidObj, Arg2View: STANDIN OBSERVED
#pragma once

#include <cstddef>
#include <cstdint>

class BGSProcedureHover;

// InnerObj: STANDIN OBSERVED
struct InnerObj;
// InnerVTableView: STANDIN OBSERVED
struct InnerVTableView
{
    void* precedingSlots[18];
    bool (*func90)(InnerObj*);
};
// MidObj: STANDIN OBSERVED
struct MidObj
{
    void* vtable;
    InnerObj* field8;
};
// Arg2View: STANDIN OBSERVED
struct Arg2View
{
    void* unk0;
    MidObj* field8;
};
static_assert(offsetof(MidObj, field8) == 0x8, "mid field8 offset");
static_assert(offsetof(Arg2View, field8) == 0x8, "arg2 field8 offset");
static_assert(offsetof(InnerVTableView, func90) == 0x90, "func90 slot offset");

// InnerObj: STANDIN OBSERVED
struct InnerObj
{
    InnerVTableView* vtable;
};

// Func45C070, Func496600: GUESS(low); direct callees reached from the listing
void Func45C070(BGSProcedureHover* a_this, Arg2View* a_arg2, std::uint32_t a_flags, InnerObj** a_inner);
bool Func496600(Arg2View* a_arg2);

class BGSProcedureHover
{
public:
    bool Function474830(Arg2View* a_arg2);  // compared: 0x474830
};
