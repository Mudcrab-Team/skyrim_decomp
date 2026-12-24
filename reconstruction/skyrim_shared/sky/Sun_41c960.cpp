// Source exposure: mixed (binary-analysis of the pinned image, community-headers, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41c960 Sun::IssueOcclusionQuery
// CI hash: 0x41c960 ?IssueOcclusionQuery@Sun@@QEAAXIPEAVBSShaderAccumulator@@PEAVNiCamera@@@Z
#include "Sun_41c960.h"

// Hands the sun's test shape to the accumulator for an occlusion query, with its culled flag cleared for the draw.
void Sun::IssueOcclusionQuery(std::uint32_t a_flags, BSShaderAccumulator* a_accumulator, NiCamera* a_camera)
{
    AutoMemContext context(0x5D);
    if (sunQuery._ptr && doOcclusionTests && a_accumulator) {
        sunAccumulator = a_accumulator;
        BSTriShape* const query = sunQuery._ptr;
        query->flags &= ~1u;
        a_accumulator->IssueSunOcclusionQuery_1520db0(query, a_flags, a_camera);
        query->flags |= 1u;
    }
}
