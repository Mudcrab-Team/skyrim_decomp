// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing and its RTTI.
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh::IConvexOverlap, IConvexOverlapImpl: EXE_RTTI
// g_obj17b5250, Function17b5250: GUESS(low); named after their addresses
#pragma once

namespace hkgpMesh
{
class IConvexOverlap
{
public:
    virtual ~IConvexOverlap() {}
};
}

struct IConvexOverlapImpl : public hkgpMesh::IConvexOverlap
{
    virtual ~IConvexOverlapImpl() {}
};

extern IConvexOverlapImpl g_obj17b5250;
void Function17b5250();
