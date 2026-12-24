// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFaceGenAnimationData, BSFaceGenAnimationData::SetExpressionOverride: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData::exprOverride: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExpressionValues4248d0, ExpressionValues4248d0::ExpressionValues4248d0, ExpressionValues4248d0::values, BSFaceGenAnimationData::Function4246c0, BSFaceGenAnimationData::unk000, kExpressionCount, kLoopCount, a_index, a_value, a_values, value, left, index, expressions: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

// One value for each expression of a face; the first fifteen are cleared one by one, the last two together.
struct ExpressionValues4248d0
{
    static constexpr std::int32_t kExpressionCount = 17;
    static constexpr std::int32_t kLoopCount = 15;

    ExpressionValues4248d0()
    {
        float* value = values;
        for (std::int32_t left = kLoopCount; left != 0; --left) {
            *value++ = 0.0f;
        }
        memset(&values[kLoopCount], 0, (kExpressionCount - kLoopCount) * sizeof(float));
    }

    float values[kExpressionCount];  // 00
};
static_assert(sizeof(ExpressionValues4248d0) == 0x44, "ExpressionValues4248d0 size");

class BSFaceGenAnimationData
{
public:
    void SetExpressionOverride(std::uint32_t a_index, float a_value);  // compared: 0x4248d0
    void Function4246c0(const ExpressionValues4248d0& a_values);      // external: 0x4246c0

    std::uint8_t unk000[0x21E];  // 000
    bool         exprOverride;   // 21E
};
static_assert(offsetof(BSFaceGenAnimationData, exprOverride) == 0x21E, "BSFaceGenAnimationData::exprOverride offset");
