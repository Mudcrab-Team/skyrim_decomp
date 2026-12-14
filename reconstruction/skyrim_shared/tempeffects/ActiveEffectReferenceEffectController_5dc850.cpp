// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Tag_5bea30: GUESS(low); stand-in tag type carried by the leaves unit
// BSSimpleList: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; list node shape reused from the leaves unit
// 0x5dc850 ActiveEffectReferenceEffectController::Function5dc850
#include "ActiveEffectReferenceEffectController_5dc850.h"

void ActiveEffectReferenceEffectController::Function5dc850(Tag_5bea30* a_item)
{
    BSSimpleList<Tag_5bea30*>* head = owner->listHead;
    if (!head)
    {
        return;
    }
    if (!a_item)
    {
        return;
    }
    BSSimpleList<Tag_5bea30*>* second = head->m_pkNext;
    if (!second && !head->m_item)
    {
        return;
    }

    BSSimpleList<Tag_5bea30*>* current = head;
    BSSimpleList<Tag_5bea30*>* previous = head;
    while (current)
    {
        if (current->m_item == a_item)
        {
            break;
        }
        previous = current;
        current = current->m_pkNext;
    }
    if (!current)
    {
        return;
    }

    if (current == head)
    {
        if (second)
        {
            head->m_pkNext = second->m_pkNext;
            head->m_item = second->m_item;
            second->m_pkNext = nullptr;
            delete second;
        }
        else
        {
            head->m_item = nullptr;
        }
    }
    else
    {
        previous->m_pkNext = current->m_pkNext;
        current->m_pkNext = nullptr;
        delete current;
    }
}
