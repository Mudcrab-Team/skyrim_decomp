// Source exposure: mixed (community headers; the pinned image listing); the twin unit unmapped/support/Function_11a4130).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x11a4130 (unmapped/support/Function_11a4130): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// Adapted bodies: Function_e192c0::Add, first copied from unmapped/support/Function_11a4130 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe192c0 Function_e192c0::Add
// CI hash: 0xe192c0 ?Add@Function_e192c0@@QEAAXPEAX@Z
#include "Function_e192c0.h"

// Stores the first element directly; a second one moves both into a new array.
void Function_e192c0::Add(void* a_element)
{
    void* only = elements;
    if (only) {
        if (!isArray) {
            ElementArray_e192c0* array = new ElementArray_e192c0();
            elements = array;
            if (!array) {
                return;
            }
            array->PushBack(only);
            isArray = 1;
        }
        static_cast<ElementArray_e192c0*>(elements)->PushBack(a_element);
    } else {
        elements = a_element;
    }
}
