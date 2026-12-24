// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc8a290 TransformAgentQueries::GetClosestPoints
// CI hash: 0xc8a290 ?GetClosestPoints@TransformAgentQueries@@SAXAEBUhkpCdBody@@0AEBUCollisionInputc8a290@@AEAVhkpCdPointCollector@@@Z
// 0xc8a400 TransformAgentQueries::GetPenetrations
// CI hash: 0xc8a400 ?GetPenetrations@TransformAgentQueries@@SAXAEBUhkpCdBody@@0AEBUCollisionInputc8a290@@AEAVhkpCdBodyPairCollector@@@Z
// Adapted bodies: none.
#include "TransformAgentQueries_c8a290.h"

// Places the child shape of the first body in the world and collects its closest points to the second body.
void TransformAgentQueries::GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInputc8a290& a_input, hkpCdPointCollector& a_collector)
{
    const TransformedShapec8a290* shape = static_cast<const TransformedShapec8a290*>(a_bodyA.shape);

    Transformaa43a0 childToWorld;
    childToWorld.SetMul(*static_cast<const Transformaa43a0*>(a_bodyA.motion), shape->transform);

    hkpCdBody child;
    child.parent = &a_bodyA;
    child.motion = &childToWorld;
    child.shape = shape->childShape;
    child.shapeKey = 0;

    a_input.dispatcher->FuncsFor(child.shape->type, a_bodyB.shape->type).getClosestPointFunc(child, a_bodyB, a_input, a_collector);
}

// The same for the penetrations.
void TransformAgentQueries::GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInputc8a290& a_input, hkpCdBodyPairCollector& a_collector)
{
    const TransformedShapec8a290* shape = static_cast<const TransformedShapec8a290*>(a_bodyA.shape);

    Transformaa43a0 childToWorld;
    childToWorld.SetMul(*static_cast<const Transformaa43a0*>(a_bodyA.motion), shape->transform);

    hkpCdBody child;
    child.parent = &a_bodyA;
    child.motion = &childToWorld;
    child.shape = shape->childShape;
    child.shapeKey = 0;

    a_input.dispatcher->FuncsFor(child.shape->type, a_bodyB.shape->type).getPenetrationsFunc(child, a_bodyB, a_input, a_collector);
}
