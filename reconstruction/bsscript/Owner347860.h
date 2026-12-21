// Source exposure: mixed (community declarations; permitted sibling game code; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x346630 (bsscript/Script_346630): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390
// ScriptVariable, BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function347860, Owner347860: GUESS(low) STANDIN
// variables, unk00: GUESS(low) STANDIN
// BSSimpleList::DropHead, BSSimpleList::HoldsNothing, Script::VariableList, value: GUESS(low); declared in the included header
#pragma once
#include <cstddef>
#include <cstdint>
#include "Script_346630.h"

class Owner347860
{
public:
    BSSimpleList<ScriptVariable*>* VariableList() { return &variables; }
    void Function347860();

    std::uint64_t unk00[10];
    BSSimpleList<ScriptVariable*> variables;  // 50
};
static_assert(offsetof(Owner347860, variables) == 0x50, "variable list place");
