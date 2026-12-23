// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original; each static object is declared with the type the run-time type information records
// SPDX-License-Identifier: CC0-1.0
// hkgpMesh::IConvexOverlap, IConvexOverlapImpl: EXE_RTTI
#pragma once

class hkgpMesh
{
public:
    // Answers whether two convex shapes overlap. Only the destructor is known.
    struct IConvexOverlap
    {
        virtual ~IConvexOverlap() {}
    };
};

struct IConvexOverlapImpl : public hkgpMesh::IConvexOverlap
{
};
