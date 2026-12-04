// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41de80 Actor::GetWarmthRating
// CI hash: 0x41de80 ?GetWarmthRating@Actor@@QEAAMXZ
// Adapted bodies: none
#include "Actor_41de80.h"

namespace
{
    class WarmthVisitor : public IItemChangeVisitor
    {
    public:
        bool Visit(InventoryEntryData* a_entryData) override;

        float total = 0.0f;
    };
}

float Actor::GetWarmthRating()
{
    float warmth = 0.0f;
    if (InventoryChanges* changes = GetInventoryChanges()) {
        WarmthVisitor visitor;
        changes->VisitWornItems(visitor);
        warmth = visitor.total;
    }
    return avOwner.GetActorValue(ActorValue::kWarmthRating) + warmth;
}
