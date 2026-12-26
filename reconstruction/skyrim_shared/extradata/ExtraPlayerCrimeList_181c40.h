// Source exposure: mixed (sibling source momusdigital/f4_decomp; executable RTTI; community declarations; the pinned image listing).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_8_o2.cpp:1593
// ExtraPlayerCrimeList_181c40, BSExtraData_181c40: EXE_RTTI
// next, crimes, Crime, CrimeList181c40, item: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list is a partial view of BSSimpleList<Crime*>
// AddHead, operator new, operator delete, a_size, a_block, a_item, a_crime, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class Crime;

// A singly linked list whose first element is part of the list itself.
class CrimeList181c40
{
public:
    CrimeList181c40() : item(nullptr), next(nullptr) {}
    explicit CrimeList181c40(Crime* a_item) : item(a_item), next(nullptr) {}

    // List nodes live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_block)
    {
        MemoryManager::Instance().Deallocate(a_block, false);
    }

    // Puts an item in front; the old first item moves into a new node.
    void AddHead(Crime* a_item)
    {
        if (a_item) {
            if (item) {
                CrimeList181c40* node = new CrimeList181c40(item);
                node->next = next;
                next = node;
            }
            item = a_item;
        }
    }

    Crime*           item;  // 00
    CrimeList181c40* next;  // 08
};
static_assert(sizeof(CrimeList181c40) == 0x10, "BSSimpleList size");

// The merged BSExtraData has no constructor that sets the link.
class BSExtraData_181c40
{
public:
    BSExtraData_181c40() : next(nullptr) {}
    virtual ~BSExtraData_181c40() {}

    BSExtraData_181c40* next;  // 08
};

// The merged views of ExtraPlayerCrimeList have no constructor.
class ExtraPlayerCrimeList_181c40 : public BSExtraData_181c40
{
public:
    explicit ExtraPlayerCrimeList_181c40(Crime* a_crime);  // compared: 0x181c40
    ~ExtraPlayerCrimeList_181c40() override;

    CrimeList181c40* crimes;  // 10
};
static_assert(sizeof(ExtraPlayerCrimeList_181c40) == 0x18, "ExtraPlayerCrimeList size");
