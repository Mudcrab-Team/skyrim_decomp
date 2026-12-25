// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// BGSProcedureEatExecState_464aa0, CopyIfWanted, object, extraLists, count, unk14: GUESS(low) STANDIN; a partial view of an inventory entry
// EntryRequest_464aa0, filter, out, EntryFilter_464aa0, unk00, form, formID: GUESS(low) STANDIN
// Form_464aa0, Matches_49dca0, Allocate_10b9f0: GUESS(low)
// a_size, a_other, a_request, a_formID: GUESS(low)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

void* Allocate_10b9f0(std::size_t a_size);  // callee at 0x10b9f0

struct Form_464aa0
{
    bool Matches_49dca0(std::uint32_t a_formID);  // callee at 0x49dca0
};

struct EntryFilter_464aa0
{
    void*         unk00;   // 00
    Form_464aa0*  form;    // 08
    std::uint32_t formID;  // 10
};

struct BGSProcedureEatExecState_464aa0;

struct EntryRequest_464aa0
{
    EntryFilter_464aa0*               filter;  // 00
    BGSProcedureEatExecState_464aa0** out;     // 08
};

struct BGSProcedureEatExecState_464aa0
{
    static void* operator new(std::size_t a_size) { return Allocate_10b9f0(a_size); }

    BGSProcedureEatExecState_464aa0(const BGSProcedureEatExecState_464aa0& a_other);  // callee at 0x227f70

    bool CopyIfWanted(EntryRequest_464aa0* a_request);  // compared: 0x464aa0

    Form_464aa0*  object;      // 00
    void*         extraLists;  // 08
    std::int32_t  count;       // 10
    std::uint32_t unk14;       // 14
};
static_assert(sizeof(BGSProcedureEatExecState_464aa0) == 0x18, "BGSProcedureEatExecState_464aa0 size");
