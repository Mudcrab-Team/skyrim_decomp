// Source exposure: mixed (community headers; the Fallout 4 sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sibling parts of the included bscore/BSSimpleList.h).
// Code origin: adapted from the sibling body cited below, over the list of the included bscore/BSSimpleList.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4a2720 PackageList::MovePackage
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_5_o2.cpp:485 PackageList::MovePackage (CC0-1.0)
// Adapted bodies: PackageList::MovePackage
#include "PackageList_4a2720.h"

// noinline: the target calls this instantiation out of line at 0x4a30c0; bscore/BSSimpleList_4a30c0.cpp compiles that address as BSSimpleList::AddTail
extern template void PackageNode::AddTail(TESPackage* const&, PackageNode* (*)(TESPackage*, void*), void*);
// noinline: the target calls this instantiation out of line at 0x4a31a0; bscore/BSSimpleList_4a31a0.cpp compiles that address as BSSimpleList_4a31a0::Remove
extern template void PackageNode::Remove(TESPackage* const&, void (*)(PackageNode*, void*), void*);
// noinline: the target calls this instantiation out of line at 0x4a32a0; unmapped/support/FreeFunction_4a32a0.cpp compiles that address as Function4a32a0
extern template void PackageNode::RemoveAll(void (*)(PackageNode*, void*), void*);

// Moves a package one place towards the end or the front of the list; false when it is not there or cannot move.
bool PackageList::MovePackage(TESPackage* a_package, bool a_later)
{
    // AddHead of the sibling takes the package by value. The shared one takes a reference, so it gets a copy of its own.
    TESPackage* const package = a_package;
    PackageNode* node = &packages;
    PackageNode* previous = nullptr;
    // NOTE: original: an empty node ends the walk as if the package were there; only the list object itself can be empty, and then nothing moves.
    while (true) {
        if (!node) {
            return false;
        }
        if (node->IsEmpty() || node->m_item == a_package) {
            break;
        }
        previous = node;
        node = node->m_pkNext;
    }
    // The package goes to its new place first and leaves the old one after that.
    if (a_later) {
        PackageNode* const next = node->m_pkNext;
        if (!next) {
            return false;
        }
        if (next->m_pkNext) {
            next->m_pkNext->AddHead(package);
        } else {
            next->AddTail(a_package);
        }
        if (previous) {
            previous->Remove(a_package);
        } else {
            node->RemoveHead();
        }
        return true;
    }
    if (!previous) {
        return false;
    }
    previous->AddHead(package);
    previous->m_pkNext->Remove(a_package);
    return true;
}
