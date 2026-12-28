// Source exposure: mixed (community declarations; the pinned image listing; fo4-private through the included string header).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// ScriptVariable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptVariable::name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); at another offset here
// ScriptVariable::ScriptVariable, ScriptVariable::operator new, a_size: GUESS(low)
// ScriptVariable::id, ScriptVariable::value, ScriptVariable::isInteger: GUESS(low); spelled as the members of NG's SCRIPT_LOCAL, whose value is a float
// BSStringT, DynamicMemoryManagementPol, QString: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// ScriptVariable::DiffersFrom, ScriptName, a_lhs, a_rhs, a_other, theirs, ours: GUESS(low)
// _stricmp: LIBRARY(C runtime)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSStringT_10c5b0.h"

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

using ScriptName = BSStringT<char, -1, DynamicMemoryManagementPol>;

// One variable a script declares.
struct ScriptVariable
{
    // Starts without a name, with the number and the value zero.
    ScriptVariable();  // callee at 0x387490

    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // True when a_other is null or declares something else: another kind, id, value or name.
    bool DiffersFrom(const ScriptVariable* a_other) const;

    std::uint32_t id;         // 00
    double        value;      // 08
    bool          isInteger;  // 10
    ScriptName    name;       // 18
};
static_assert(offsetof(ScriptVariable, name) == 0x18, "name offset");
