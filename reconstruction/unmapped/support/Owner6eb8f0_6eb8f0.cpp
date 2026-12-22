// Source exposure: binary-analysis (the pinned image listing.).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x6eb8f0 Owner6eb8f0::SortByKey
// Adapted bodies: none.
// CI hash: 0x6eb8f0 ?SortByKey@Owner6eb8f0@@QEAAXXZ
#include "Owner6eb8f0_6eb8f0.h"

// guess: sorts the payload pointers of the list in ascending key order, by exchanging them between nodes; stops early when a pass changes nothing.
void Owner6eb8f0::SortByKey()
{
    Node6eb8f0* head = &list;
    if (head) {
        std::int32_t count = 0;
        for (Node6eb8f0* node = head; node; node = node->next) {
            if (node->data) {
                ++count;
            }
        }
        bool swapped = true;
        Node6eb8f0* outer = head;
        for (std::int32_t remaining = count; remaining != 0 && swapped; --remaining) {
            swapped = false;
            for (Node6eb8f0* inner = outer; inner; inner = inner->next) {
                if (outer->data->key > inner->data->key) {
                    Item6eb8f0* outerData = outer->data;
                    outer->data = inner->data;
                    swapped = true;
                    inner->data = outerData;
                }
            }
            outer = outer->next;
        }
    }
}