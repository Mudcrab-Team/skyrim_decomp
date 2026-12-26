// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Changed after review: the first search is the list member Contains and the walk for the neighbours follows it.
// Function258b50, Node_258b50, Header_258b50, List_258b50, Contains, a_value, value, next, unknown, reserved, count: GUESS(low)
#pragma once

struct Node_258b50 {
    // Whether this node or one after it holds the value.
    bool Contains(const void* a_value) const
    {
        for (const Node_258b50* node = this; node; node = node->next) {
            if (node->value == a_value) {
                return true;
            }
        }
        return false;
    }

    void* value;
    Node_258b50* next;
};

struct Header_258b50 {
    void* unknown;
};

struct List_258b50 : Header_258b50, Node_258b50 {
    unsigned reserved;
    unsigned count;
};

void Function258b50(List_258b50* list, void* value);
