// Near miss: 100.0% | other
// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; through declarations/NiObject.h, the sources labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x423510 BSFaceGenAnimationData::Reset
// CI hash: 0x423510 ?Reset@BSFaceGenAnimationData@@QEAAXM_N000@Z
// Adapted bodies: none known.
#include "include/423510/BSFaceGenAnimationData_423510.h"

// Each set left out by its flag stays as it is. With a time the expressions blend to zero over it and the blink
// restarts after it; without one the keyframes rest at once and the eyes open.
void BSFaceGenAnimationData::Reset(float a_time, bool a_expression, bool a_set0E0, bool a_set160, bool a_blink)
{
    if (a_expression) {
        Function4249c0();
        expressionKeyFrame.Function430870(0.0f);
        if (a_time > 0.0f) {
            float values[kExpressionCount] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
            if (!exprOverride) {
                Function4246c0(values);
            }
        } else if (!expressionKeyFrame.isUpdated) {
            expressionKeyFrame.Unk_04(true);
        }
    }
    if (a_set0E0) {
        unk0E0.Function430870(0.0f);
        if (a_time > 0.0f) {
            if (a_blink) {
                blinkDelay = a_time;
                blinkPhase = kBlinkPhaseRestart;
            }
        } else {
            unk0E0.Unk_04(true);
            if (a_blink) {
                unk0E0.values[0] = 1.0f;
                unk0E0.values[1] = 1.0f;
                unk0E0.isUpdated = false;
            }
        }
        unk120.Function430870(0.0f);
        if (!(a_time > 0.0f)) {
            unk120.Unk_04(true);
        }
        unk228 = Handle246fe0();
    }
    if (a_set160) {
        unk160.Function430870(0.0f);
        if (!(a_time > 0.0f)) {
            unk160.Unk_04(true);
        }
    }
}
