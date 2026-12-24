// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ae7f0 bhkConvexVerticesShape::Function10ae7f0
// CI hash: 0x10ae7f0 ?Function10ae7f0@bhkConvexVerticesShape@@QEBAIAEAVNiStream@@@Z
// Adapted bodies: none
#include "bhkConvexVerticesShape_10ae7f0.h"

// Writes the data that the shape is made of. The result is the number of bytes.
std::uint32_t bhkConvexVerticesShape::Function10ae7f0(NiStream& a_stream) const
{
    const std::uint32_t start = a_stream.output->GetPosition();
    bool                isNew;
    const ShapeCinfo*   cinfo = GetCinfo(isNew);
    WriteToStream(a_stream, cinfo->material);
    WriteToStream(a_stream, cinfo->radius);
    SaveArray(a_stream, cinfo->vertices);
    SaveArray(a_stream, cinfo->planes);
    return a_stream.output->GetPosition() - start;
}
