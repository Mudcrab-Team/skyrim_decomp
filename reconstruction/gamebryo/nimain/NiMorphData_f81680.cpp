// Source exposure: mixed (the pinned image listing; symbol names through the merged layout of NiMorphData_f814b0.h; community declarations (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing; the target layout follows reconstruction/gamebryo/nimain/NiMorphData_f814b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf81680 NiMorphData_f81680::IsEqual
// Adapted bodies: none.
#include "NiMorphData_f81680.h"

bool NiMorphData_f81680::IsEqual(NiObject* a_object)
{
    if (!NiObject::IsEqual(a_object)) {
        return false;
    }
    auto* other = static_cast<NiMorphData_f81680*>(a_object);
    if (m_uiNumTargets != other->m_uiNumTargets) {
        return false;
    }
    if (m_uiNumVertsPerTarget != other->m_uiNumVertsPerTarget) {
        return false;
    }
    if (m_bRelativeTargets != other->m_bRelativeTargets) {
        return false;
    }
    for (std::uint32_t i = 0; i < m_uiNumTargets; ++i) {
        MorphTarget* otherTarget = other->GetTarget(i);
        MorphTarget* ownTarget = GetTarget(i);
        for (std::uint32_t v = 0; v < m_uiNumVertsPerTarget; ++v) {
            const NiPoint3_f81680 otherVertex = otherTarget->m_aTargetVerts[v];
            const NiPoint3_f81680 ownVertex = ownTarget->m_aTargetVerts[v];
            if (ownVertex != otherVertex) {
                return false;
            }
        }
        if (ownTarget->m_kName != otherTarget->m_kName) {
            return false;
        }
    }
    return true;
}
