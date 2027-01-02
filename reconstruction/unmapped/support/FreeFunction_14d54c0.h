// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling declarations through bsscript/CodeTasklet_14d58f0.h).
// Code origin: reconstruction from the pinned image listing; the script types come from bsscript/CodeTasklet_14d58f0.h, labelled there; MakeString_14d54c0 and MakeBool_14d54c0 follow bsscript/CodeTasklet_14d3140.cpp and bsscript/CodeTasklet_14cfd70.h, adapted there: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function14d54c0, GetNoneValue_14d54c0, GetStringLiteral_14d54c0, GetFloatLiteral_14d54c0, GetBoolLiteral_14d54c0, SetString_14d54c0, MakeStateValue_14d54c0, IsObject_14d54c0, MakeString_14d54c0, MakeBool_14d54c0: GUESS(low)
// text, result, noneValue, g_staticStateReadError_1b2c570, a_tasklet, a_argument, a_value, a_out, a_text, a_vm: GUESS(low); the text is not repeated here
#pragma once

#include "bsscript/CodeTasklet_14d58f0.h"

// The shared value that stands for "no value".
// guess: an inline function of a shared header, as in the merged unit of that address (unmapped/support/FreeFunction_9f1e30).
// noinline: own body at its own RVA, 0x9f1e30; the image calls it from Function14d54c0
__declspec(noinline) inline const BSScript::Variable& GetNoneValue_14d54c0()
{
    static const BSScript::Variable noneValue;
    return noneValue;
}

// The literal readers of an operand that the included class does not declare.
void GetStringLiteral_14d54c0(const BSScript::ByteCode::Argument& a_argument, BSFixedString* a_out);  // callee at 0x14a2180
void GetFloatLiteral_14d54c0(const BSScript::ByteCode::Argument& a_argument, float* a_out);           // callee at 0x14a21e0
void GetBoolLiteral_14d54c0(const BSScript::ByteCode::Argument& a_argument, bool* a_out);             // callee at 0x14a2200

// Stores a text in a script value of the string type.
void SetString_14d54c0(BSScript::Variable& a_value, const BSFixedString& a_text);  // callee at 0x14906d0

// Tells whether a value is of an object type.
bool IsObject_14d54c0(const BSScript::Variable& a_value, BSScript::Internal::VirtualMachine& a_vm);  // callee at 0x14d66d0

// Makes the script value that reports the state of an object.
BSScript::Variable MakeStateValue_14d54c0(const BSFixedString& a_text, BSScript::Internal::VirtualMachine& a_vm);  // callee at 0x14d64b0

extern const char g_staticStateReadError_1b2c570[];  // data at 0x1b2c570, the message for a state read in a static function

// Makes a script value that holds a text, from a copy of the text made first.
inline BSScript::Variable MakeString_14d54c0(const BSFixedString& a_text)
{
    BSFixedString text(a_text);
    BSScript::Variable result((BSScript::TypeInfo(BSScript::TypeInfo::kString)));
    SetString_14d54c0(result, text);
    return result;
}

// Makes a script value that holds a truth value.
inline BSScript::Variable MakeBool_14d54c0(bool a_value)
{
    BSScript::Variable result((BSScript::TypeInfo(BSScript::TypeInfo::kBool)));
    result.value = a_value ? 1 : 0;
    return result;
}

bool Function14d54c0(const BSScript::Internal::CodeTasklet& a_tasklet, const BSScript::ByteCode::Argument& a_argument, BSScript::Variable& a_value);  // compared: 0x14d54c0
