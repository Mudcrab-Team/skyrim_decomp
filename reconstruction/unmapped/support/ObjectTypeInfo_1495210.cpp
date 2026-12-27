// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ObjectTypeInfo_1495210::FindUnlinkedFunction.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1495210 ObjectTypeInfo_1495210::FindUnlinkedFunction
// CI hash: 0x1495210 ?FindUnlinkedFunction@ObjectTypeInfo_1495210@@QEBAPEAVIFunction_1495210@@_NAEBUBSFixedString_1495210@@1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_7_o2.cpp:63
// Adapted bodies: ObjectTypeInfo_1495210::FindUnlinkedFunction, from src/f4staging/f4blk_1426f0000_7_o2.cpp (0x1426f7970) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ObjectTypeInfo_1495210.h"

// Returns the first function of that name: a static one when that is asked for, otherwise one that belongs to the given state; null when there is none.
IFunction_1495210* ObjectTypeInfo_1495210::FindUnlinkedFunction(bool abStatic, const BSFixedString_1495210& asState, const BSFixedString_1495210& asName) const
{
    IFunction_1495210* result = nullptr;
    FuncNode_1495210* node = pData;
    while (node && !result) {
        IFunction_1495210* f = node->func;
        if (f->GetName()->pData == asName.pData && (abStatic ? f->IsStatic() : (!f->IsStatic() && f->GetState()->pData == asState.pData))) {
            result = f;
        } else {
            node = node->next;
        }
    }
    return result;
}
