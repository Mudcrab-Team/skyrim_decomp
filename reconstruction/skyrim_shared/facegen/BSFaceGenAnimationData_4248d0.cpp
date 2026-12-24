// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4248d0 BSFaceGenAnimationData::SetExpressionOverride
// CI hash: 0x4248d0 ?SetExpressionOverride@BSFaceGenAnimationData@@QEAAXIM@Z
#include "BSFaceGenAnimationData_4248d0.h"

// Gives the face one expression, or none for the index -1, unless an override is already set or the value is not between 0 and 1.
void BSFaceGenAnimationData::SetExpressionOverride(std::uint32_t a_index, float a_value)
{
    ExpressionValues4248d0 expressions;
    if (!exprOverride && a_index + 1 <= ExpressionValues4248d0::kExpressionCount && a_value >= 0.0f && !(a_value > 1.0f)) {
        const std::int32_t index = static_cast<std::int32_t>(a_index);
        if (index > -1) {
            expressions.values[index] = a_value;
        }
        Function4246c0(expressions);
    }
}
