// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x148380 (reconstruction/skyrim_shared/magic/Effect_148380.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTMapBase, NiTMapItem, NiAVObject, QUEUED_ATTACH: STANDIN EXE_RTTI; partial views; the image keeps the last in an unnamed namespace and passes an allocator as a third argument of the map, both left out here
// NiTMapBase::assign_value_1402836D0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTMapItem::m_pkNext, NiTMapItem::m_key, NiTMapItem::m_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTMapBase_2dd2a0, QUEUED_ATTACH::first, QUEUED_ATTACH::second, QUEUED_ATTACH::third, QUEUED_ATTACH::flag, a_item, a_key, a_value: GUESS(low); the members follow the merged Obj2dc530.h and Obj2dc4a0.h, which compare the two callees
#pragma once

class NiAVObject;
class NiRefObject;

// What waits to be attached; it holds references to three objects.
struct QUEUED_ATTACH
{
    QUEUED_ATTACH(const QUEUED_ATTACH& a_rhs);
    ~QUEUED_ATTACH();                                // callee at 0x2dc4a0
    QUEUED_ATTACH& operator=(const QUEUED_ATTACH& a_rhs);  // callee at 0x2dc530

    NiRefObject* first;   // 00
    NiRefObject* second;  // 08
    NiRefObject* third;   // 10
    bool         flag;    // 18
};
static_assert(sizeof(QUEUED_ATTACH) == 0x20, "queued attachment size");

template <class TKey, class TVal>
class NiTMapItem
{
public:
    NiTMapItem* m_pkNext;  // 00
    TKey        m_key;     // 08
    TVal        m_val;     // 10
};

template <class TKey, class TVal>
class NiTMapBase
{
public:
    void assign_value_1402836D0(NiTMapItem<TKey, TVal>* a_item, TKey a_key, TVal a_value)
    {
        a_item->m_key = a_key;
        a_item->m_val = a_value;
    }
};

// The map compared here, from an object to what waits to be attached to it.
class NiTMapBase_2dd2a0 : public NiTMapBase<NiAVObject*, QUEUED_ATTACH>
{
};
