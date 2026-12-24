// Source exposure: mixed (community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::~BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::item, ::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there in the nested Node
// BSSimpleList::Empty, T: GUESS(low)
#pragma once

// A singly linked list whose first node is the list itself.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();

    // The first node is always there, so an empty list is a node with neither a successor nor an item.
    bool Empty() const { return !next && !item; }

    T item;              // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");
