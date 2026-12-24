// Source exposure: mixed (community headers; sibling declarations through a merged header; the pinned image listing).
// Code origin: original, from the pinned image listing; the list class is the merged bscore/BSSimpleList_18e9d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, ImpactData, impacts, flags, kProcessedImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::ClearImpacts, IsEmpty, RemoveFirst, a_list, unk00, unkB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_18e9d0.h"

// One hit of a projectile. Only the size and the destructor are used here.
struct ImpactData
{
    ~ImpactData();  // callee at 0x7f6c40, declared only

    std::uint8_t unk00[0x50];  // 00
};
static_assert(sizeof(ImpactData) == 0x50, "ImpactData size");

// True when the list holds nothing: no second node and no item in the first.
template <class T>
inline bool IsEmpty(const BSSimpleList<T>& a_list)
{
    return !a_list.m_pkNext && !a_list.m_item;
}

// Takes the first item off a list. The first item is stored in the list itself, so the second one
// moves into its place and the node that held it is freed.
template <class T>
inline void RemoveFirst(BSSimpleList<T>& a_list)
{
    BSSimpleList<T>* const node = a_list.m_pkNext;
    if (node) {
        a_list.m_pkNext = node->m_pkNext;
        a_list.m_item = node->m_item;
        node->m_pkNext = nullptr;
        delete node;
    } else {
        a_list.m_item = nullptr;
    }
}

// The merged views of Projectile lack the list of impacts.
class Projectile
{
public:
    void ClearImpacts();  // compared: 0x6d1e90

    static constexpr std::uint32_t kProcessedImpacts = 1 << 22;

    std::uint8_t              unk00[0xA0];   // 00
    BSSimpleList<ImpactData*> impacts;       // A0
    std::uint8_t              unkB0[0x124];  // B0
    std::uint32_t             flags;         // 1D4
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
