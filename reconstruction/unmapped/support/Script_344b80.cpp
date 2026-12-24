// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/BGSProcedureShoutExecState_484a40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x344b80 Script_344b80::GetReferencedObject
// CI hash: 0x344b80 ?GetReferencedObject@Script_344b80@@QEAAPEAUSCRIPT_REFERENCED_OBJECT_344b80@@IPEAVScriptLocals_344b80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_3_o2.cpp:201
// Adapted bodies: Script_344b80::GetReferencedObject, from src/f4staging/f4blk_1404e0000_3_o2.cpp (0x1404e36a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Script_344b80.h"

#include <cstring>

// Returns the referenced object at the 1-based index, or null for index 0 or one past the count; a repeat of the last request on the same thread gets the remembered object, otherwise the form of an object with a variable is looked up again when script locals are given and the low 32 bits of the variable's value, read as a form ID, are not zero.
SCRIPT_REFERENCED_OBJECT_344b80* Script_344b80::GetReferencedObject(std::uint32_t aiIndex, ScriptLocals_344b80* apScriptLocals)
{
    if (!aiIndex) {
        return 0;
    }
    if (aiIndex > m_uiRefCount) {
        return 0;
    }
    if (g_pointer_tls_0x608 == this && g_value_tls_0x610 == aiIndex && g_pointer_tls_0x628 == apScriptLocals) {
        return g_pointer_tls_0x618;
    }
    std::uint32_t i = 1;
    // NOTE: original tests the node pointer for null, although it starts as the address of a member.
    BSSimpleList_344b80<SCRIPT_REFERENCED_OBJECT_344b80*>* pNode = &m_referencedObjects;
    while (pNode && (pNode->m_pkNext || pNode->m_item) && i < aiIndex) {
        pNode = pNode->m_pkNext;
        ++i;
    }
    if (!pNode) {
        return 0;
    }
    SCRIPT_REFERENCED_OBJECT_344b80* pObject = pNode->m_item;
    if (pObject->uiVariableID && apScriptLocals) {
        const double value = apScriptLocals->GetVariable(pObject->uiVariableID, this);
        std::uint32_t id;
        std::memcpy(&id, &value, sizeof(id));
        if (id) {
            pObject->pForm = LookupFormByID(id);
        }
    }
    g_pointer_tls_0x608 = this;
    g_pointer_tls_0x628 = apScriptLocals;
    g_pointer_tls_0x618 = pObject;
    g_value_tls_0x610 = aiIndex;
    return pObject;
}
