// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6e040 Functiond6e040
// Adapted bodies: none
#include "FreeFunction_d6e040.h"

// Appends an unlinked a_node to the tail of a_list, sets its owner18 pointer, and returns true on success.
bool Functiond6e040(List_d6e040* a_list, Node_d6e040* a_node)
{
    if (a_node->next10 != nullptr || a_node->prev08 != nullptr) {
        return false;
    }
    a_node->prev08 = a_list->tail10;
    a_node->next10 = a_list->Sentinel();
    a_list->tail10->next10 = a_node;
    a_list->tail10 = a_node;
    a_node->owner18 = a_list;
    return true;
}
