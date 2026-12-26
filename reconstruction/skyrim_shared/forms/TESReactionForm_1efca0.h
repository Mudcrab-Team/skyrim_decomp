// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers; sibling source).
// Code origin: original reconstruction from the pinned image listing; the list node follows the merged unit unmapped/support/Unit1f0920.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESReactionForm, TESReactionForm::ClearDataComponent, TESReactionForm::reactions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GROUP_REACTION, GROUP_REACTION::form, GROUP_REACTION::reaction, GROUP_REACTION::fightReaction, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GroupReactionList::RemoveAll, GroupReactionList, GroupReactionList::item, GroupReactionList::next, a_delete, a_data: GUESS(low); the community headers have a BSSimpleList here
// GroupReactionList::RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, shaped like BSSimpleList<T>::RemoveHead, which has no parameters
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"

class TESForm;

struct GROUP_REACTION
{
    TESForm*     form;           // 00
    std::int32_t reaction;       // 08
    std::int32_t fightReaction;  // 0C
};
static_assert(sizeof(GROUP_REACTION) == 0x10, "GROUP_REACTION size");

// One node of a reaction list; the first node lives in the owner.
class GroupReactionList
{
public:
    // Every node drops the nodes behind it.
    ~GroupReactionList() { RemoveAll(nullptr, nullptr); }

    void RemoveAll(void (*a_delete)(GroupReactionList*, void*), void* a_data);  // callee at 0x1f0920

    // Takes the next node's place, or leaves an empty list when there is none.
    // guess: the two parameters. The sibling function has none, but RemoveAll takes the same pair, as does the list node
    // of TESRegionList_255150.h, and the compared function does not match without them. Its call passes neither.
    void RemoveHead(void (*a_delete)(GroupReactionList*, void*) = nullptr, void* a_data = nullptr)
    {
        GroupReactionList* node = next;
        if (node) {
            next = node->next;
            item = node->item;
            node->next = nullptr;
            if (a_delete) {
                a_delete(node, a_data);
            } else {
                delete node;
            }
        } else {
            item = nullptr;
        }
    }

    GROUP_REACTION*    item;  // 00
    GroupReactionList* next;  // 08
};

class TESReactionForm : public BaseFormComponent
{
public:
    void ClearDataComponent() override;  // 02; compared: 0x1efca0

    GroupReactionList reactions;  // 08
};
static_assert(offsetof(TESReactionForm, reactions) == 0x08, "TESReactionForm::reactions offset");
