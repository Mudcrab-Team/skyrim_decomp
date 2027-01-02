// Source exposure: mixed (the pinned image listing; the public Fallout: New Vegas and Fallout 4 sibling decompilations; the sources named in the header).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesquest.cpp:1007
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:317
// Adapted bodies: TESQuest::GetQuestLog from the first and the third file, RemoveAllNodes from BSSimpleList::RemoveAll of the second (CC0-1.0)
// foundList, pList, pItem, pOwner, bDisplay, next: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RemoveAllNodes, a_list: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d0f00 TESQuest::GetQuestLog
#include "TESQuest_3d0f00.h"

// Empties a list. This is the list function of the cited New Vegas file, which takes no callback; the one of the included header takes one, so it
// cannot stand for it here.
template <class T>
static inline void RemoveAllNodes(BSSimpleList<T>& a_list)
{
    while (a_list.m_pkNext) {
        BSSimpleList<T>* const next = a_list.m_pkNext->m_pkNext;
        a_list.m_pkNext->m_pkNext = nullptr;
        delete a_list.m_pkNext;
        a_list.m_pkNext = next;
    }
    a_list.m_item = T();
}

// Fills a list with lines of the journal of the player, either end first. Without a quest each quest is taken once, by its
// first line in the journal.
void TESQuest::GetQuestLog(BSSimpleList<TESQuestStageItem*>* apListToFill, TESQuest* apQuest, bool abShowCompleted, bool abNewestFirst, bool abShowAll)
{
    if (!apListToFill) {
        return;
    }
    apListToFill->RemoveAll();
    BSSimpleList<TESQuest*>                 foundList;
    const BSSimpleList<TESQuestStageItem*>* pList = &g_player3230778->questLog;
    while (pList && pList->m_item) {
        TESQuestStageItem* const pItem = pList->m_item;
        TESQuest* const          pOwner = pItem->owner;
        pList = pList->m_pkNext;
        if (pOwner) {
            bool bDisplay = !apQuest || pOwner == apQuest;
            if (bDisplay && !apQuest) {
                bDisplay = (abShowCompleted == pOwner->IsCompleted() || abShowAll) && !foundList.IsInList(pOwner);
                if (bDisplay) {
                    foundList.AddHead(pOwner);
                }
            }
            if (bDisplay && pItem->hasLogEntry) {
                if (abNewestFirst) {
                    apListToFill->AddTail(pItem);
                } else {
                    apListToFill->AddHead(pItem);
                }
            }
        }
    }
    RemoveAllNodes(foundList);
}
