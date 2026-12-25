// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1562ed0 Function1562ed0
// Adapted bodies: none
// Function1562ed0, Node_1562ed0, MapHolder_1562ed0, Owner_1562ed0, g_list_1562ed0, GetNext_1562ed0, SetNext_1562ed0, InsertMap_1562ed0, DestroyNode_1562ed0: GUESS(low) STANDIN
#include "FreeFunction_1562ed0.h"

// Drains the intrusive list at *headPtr, inserting each node into owner->holder->mapData or destroying duplicates.
void Function1562ed0(Owner_1562ed0* owner, Node_1562ed0*** outHeadPtr, Node_1562ed0** headPtr) {
    bool outSlot;
    while (true) {
        Node_1562ed0* node = *headPtr;
        if (node != nullptr) {
            *headPtr = GetNext_1562ed0(&g_list_1562ed0, node);
            SetNext_1562ed0(&g_list_1562ed0, node, nullptr);
        }
        Node_1562ed0* current = node;
        if (node == nullptr) {
            break;
        }
        std::uint32_t key = node->key;
        if (!InsertMap_1562ed0(owner->holder->mapData, &key, &current, &outSlot)) {
            DestroyNode_1562ed0(&g_list_1562ed0, node);
        }
    }
    *outHeadPtr = headPtr;
}
