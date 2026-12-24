// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151dbf0 BSGrassShaderProperty_151dbf0::EnsureScaleCount
// Adapted bodies: none.
#include "BSGrassShaderProperty_151dbf0.h"

// Grows the scale list to hold at least the given count; new entries start at full scale.
void BSGrassShaderProperty_151dbf0::EnsureScaleCount(std::uint32_t a_count)
{
    if (a_count != 0 && a_count - 1 >= scales.size) {
        AppendCopies(scales, a_count - scales.size, 1.0f);
    }
}
