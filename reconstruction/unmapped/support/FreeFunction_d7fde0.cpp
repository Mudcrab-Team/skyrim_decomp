// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd7fde0 Functiond7fde0
// Adapted bodies: none
// Functiond7fde0, MapNode_d7fde0, MapOwner_d7fde0, key_00, value_08, next_18, head_110: GUESS(low) STANDIN
#include "FreeFunction_d7fde0.h"

// Searches the linked list for a node matching *a_key and returns its value pointer.
void* Functiond7fde0(const MapOwner_d7fde0* a_owner, const volatile std::uint32_t* a_key) // volatile: key reloaded on each list step
{
    for (const MapNode_d7fde0* node = a_owner->head_110; node != nullptr; node = node->next_18) {
        if (node->key_00 == *a_key) {
            return node->value_08;
        }
    }
    return nullptr;
}
