// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/BGSProcedureShoutExecState_484a40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// pNode, i, pObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Script_344b80::GetReferencedObject, GetVariable, aiIndex, apScriptLocals: GUESS(low); the body is adapted from the file named in the .cpp
// BSSimpleList_344b80, m_item, m_pkNext: GUESS(low) STANDIN; partial view of BSSimpleList, only what the code uses is declared
// Script_344b80: GUESS(low) STANDIN; partial view of Script (skyrim_shared/conditions/Script.h): what the code uses
// aiVariableID, apScript: GUESS(low)
// pForm, uiVariableID, m_uiRefCount, m_referencedObjects: GUESS(low); the body is adapted from the file named in the .cpp
// ScriptLocals_344b80, SCRIPT_REFERENCED_OBJECT_344b80: STANDIN GUESS(low); the body is adapted from the file named in the .cpp
// value, id, g_pointer_tls_0x608, g_value_tls_0x610, g_pointer_tls_0x618, g_pointer_tls_0x628, unk00, unk08, unk10, unk18, unk1c, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low)
// TESForm, LookupFormByID: from skyrim/ai/BGSProcedureShoutExecState_484a40.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim/ai/BGSProcedureShoutExecState_484a40.h"

class Script_344b80;
class ScriptLocals_344b80;
struct SCRIPT_REFERENCED_OBJECT_344b80;

// Partial view of a list node: one item and the next node.
template <class T>
struct BSSimpleList_344b80
{
    T                       m_item;    // 00
    BSSimpleList_344b80<T>* m_pkNext;  // 08
};

// Partial view of the script's local variables.
class ScriptLocals_344b80
{
  public:
    // Not reconstructed here; guess: returns the value of the variable.
    double GetVariable(std::uint32_t aiVariableID, const Script_344b80* apScript) const;
};

// Partial view of a referenced object of a script.
struct SCRIPT_REFERENCED_OBJECT_344b80
{
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    TESForm*      pForm;         // 10
    std::uint32_t uiVariableID;  // 18
    std::uint32_t unk1c;         // 1C
};

// Partial view of a script: its count of referenced objects and their list.
class Script_344b80
{
  public:
    // Returns the referenced object at the 1-based index, or null for index 0 or one past the count; a repeat of the last request on the same thread gets the remembered object, otherwise the form of an object with a variable is looked up again when script locals are given and the low 32 bits of the variable's value, read as a form ID, are not zero.
    SCRIPT_REFERENCED_OBJECT_344b80* GetReferencedObject(std::uint32_t aiIndex, ScriptLocals_344b80* apScriptLocals);

  private:
    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
    std::uint64_t unk18;        // 18
    std::uint32_t unk20;        // 20
    std::uint32_t m_uiRefCount;  // 24
    std::uint64_t unk28;        // 28
    std::uint64_t unk30;        // 30
    std::uint64_t unk38;        // 38
    std::uint64_t unk40;        // 40
    std::uint64_t unk48;        // 48
    std::uint64_t unk50;        // 50
    std::uint64_t unk58;        // 58
    BSSimpleList_344b80<SCRIPT_REFERENCED_OBJECT_344b80*> m_referencedObjects;  // 60
};

extern __declspec(thread) Script_344b80* g_pointer_tls_0x608;  // one for each thread
extern __declspec(thread) std::uint32_t g_value_tls_0x610;  // one for each thread
extern __declspec(thread) SCRIPT_REFERENCED_OBJECT_344b80* g_pointer_tls_0x618;  // one for each thread
extern __declspec(thread) ScriptLocals_344b80* g_pointer_tls_0x628;  // one for each thread
