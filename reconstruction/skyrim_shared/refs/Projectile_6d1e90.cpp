// Source exposure: mixed (community headers; sibling declarations through a merged header; the pinned image listing).
// Code origin: original, from the pinned image listing; the list class is the merged bscore/BSSimpleList_18e9d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d1e90 Projectile::ClearImpacts
// CI hash: 0x6d1e90 ?ClearImpacts@Projectile@@QEAAXXZ
// Adapted bodies: none.
#include "Projectile_6d1e90.h"

// Frees every recorded impact and clears the flag that says they were processed.
void Projectile::ClearImpacts()
{
    while (!IsEmpty(impacts)) {
        ImpactData* const impact = impacts.m_item;
        delete impact;
        RemoveFirst(impacts);
    }
    flags &= ~kProcessedImpacts;
}
