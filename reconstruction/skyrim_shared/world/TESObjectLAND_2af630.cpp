// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2af630 TESObjectLAND::GetVertexPosition
// CI hash: 0x2af630 ?GetVertexPosition@TESObjectLAND@@QEBAXHIPEBH0AEAUNiPoint3@@@Z
// Adapted bodies: none
#include "TESObjectLAND_2af630.h"

namespace
{
    constexpr std::int32_t  kCellSize = 4096;
    constexpr std::int32_t  kQuadSize = 2048;
    constexpr std::uint32_t kVertexSpacing = 128;
    constexpr std::uint32_t kVerticesPerSide = 17;
}

// Writes the world position of a vertex of a land quadrant at height 0; a null cell coordinate means this land's own.
void TESObjectLAND::GetVertexPosition(std::int32_t a_quad, std::uint32_t a_vertex, const std::int32_t* a_cellX, const std::int32_t* a_cellY, NiPoint3& a_position) const
{
    a_position.x = static_cast<float>((a_cellX ? *a_cellX : GetCellX()) * kCellSize);
    a_position.y = static_cast<float>((a_cellY ? *a_cellY : GetCellY()) * kCellSize);
    a_position.z = 0.0f;
    a_position.x += static_cast<float>((a_quad & 1) * kQuadSize);
    a_position.y += static_cast<float>((a_quad & 2) * (kQuadSize / 2));
    a_position.x += static_cast<float>(a_vertex % kVerticesPerSide * kVertexSpacing);
    a_position.y += static_cast<float>(a_vertex / kVerticesPerSide * kVertexSpacing);
}
