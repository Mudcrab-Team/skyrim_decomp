// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa01190 Actor::GetRelationshipRank
// CI hash: 0xa01190 ?GetRelationshipRank@Actor@@SAHPEAVVM@@IPEAV1@1@Z
// Adapted bodies: none
#include "Actor_a01190.h"

int Actor::GetRelationshipRank(VM* a_vm, std::uint32_t a_stackId, Actor* a_first, Actor* a_second)
{
    int index = 4;
    if (a_second) {
        if (a_first->baseForm && a_second->baseForm) {
            index = TESNPC::GetRelationshipRankIndex(a_first->baseForm, a_second->baseForm);
        }
    } else {
        a_vm->ReportError("Cannot get the relationship rank of a None actor", a_stackId, 2);
    }
    return kRankTable[index];
}
