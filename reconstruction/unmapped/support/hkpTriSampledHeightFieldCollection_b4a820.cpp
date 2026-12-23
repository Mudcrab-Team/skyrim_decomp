// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; names from skyrim/ai/combat/Ownerb4a980.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing; SetWeldingInfo is declared after CommonLibSSE-NG.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb4a820 hkpTriSampledHeightFieldCollection::SetWeldingInfo
// Adapted bodies: none.
// CI hash: 0xb4a820 ?SetWeldingInfo@hkpTriSampledHeightFieldCollection@@UEAAXIF@Z
#include "hkpTriSampledHeightFieldCollection_b4a820.h"

// Stores a_info for the triangle that a_triangleKey names. The entries follow the cells row by row, two for each cell.
void hkpTriSampledHeightFieldCollection::SetWeldingInfo(std::uint32_t a_triangleKey, std::int16_t a_info)
{
    const HeightFieldb4a820* field = static_cast<const HeightFieldb4a820*>(Functionb4a980());
    const std::uint32_t      row = a_triangleKey >> kRowShift;
    const std::uint32_t      column = (a_triangleKey >> kColumnShift) & kColumnMask;
    const std::size_t        triangle = a_triangleKey & kTriangleMask;
    const std::int32_t       cell = (field->samplesPerRow - 1) * row + column;
    weldingInfo[(cell * 2) | triangle] = a_info;
}
