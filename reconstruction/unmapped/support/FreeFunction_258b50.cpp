// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x258b50 Function258b50
// CI hash: 0x258b50 ?Function258b50@@YAXPEAUList_258b50@@PEAX@Z
// Adapted bodies: none.
#include "FreeFunction_258b50.h"

// Moves a value one position towards the end of the list; the head node is part of the list object, so there the values trade places.
void Function258b50(List_258b50* list, void* value)
{
    Node_258b50* previous = nullptr;
    Node_258b50* current = list;
    if (!value || list->count < 2) {
        return;
    }
    if (!list->Contains(value)) {
        return;
    }

    Node_258b50* next = current->next;
    while (current && current->value != value) {
        previous = current;
        current = next;
        next = current->next;
    }
    if (!current || !next) {
        return;
    }

    if (previous) {
        previous->next = current->next;
        current->next = next->next;
        next->next = current;
    } else {
        void* second = next->value;
        void* first = current->value;
        if (second) {
            current->value = second;
        }
        if (first) {
            next->value = first;
        }
    }
}
