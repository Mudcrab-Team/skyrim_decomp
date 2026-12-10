// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing, with names and declarations from the community headers named in the .h file beside this one.
// Adapted bodies: none (write "none" when attempt prints no "origin advice" line;
// otherwise name each adapted body, its upstream file, revision and licence).
// 0xefbff0 NiGeometryData::GetActiveVertexCount
// 0xefc010 NiGeometryData::AsTriShapeData
// 0xefc020 NiGeometryData::AsTriStripsData
#include "NiGeometryData.h"

NiTriShapeData* NiGeometryData::AsTriShapeData()
{
    return nullptr;
}

NiTriStripsData* NiGeometryData::AsTriStripsData()
{
    return nullptr;
}

// Not compared here: 0xefc030 is compared in unmapped/leaves/Leafefc030.cpp; this definition completes the class.
void NiGeometryData::SetActiveVertexCount(std::uint16_t)
{
}

std::uint16_t NiGeometryData::GetActiveVertexCount() const
{
    return activeVertexCount;
}
