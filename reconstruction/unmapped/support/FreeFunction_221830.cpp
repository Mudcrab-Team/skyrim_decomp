// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiQuatTransform.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x221830 Function221830
// CI hash: 0x221830 ?Function221830@@YAXPEAUMultiTargetController_221830@@M_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_9_f2.cpp:192
// Adapted bodies: Function221830, from src/f4staging/f4blk_1401c0000_9_f2.cpp (0x1401c99d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_221830.h"

// When the controller is active and has targets, asks each target's interpolator for a transform and applies it. With
// the last argument set, targets other than the last are skipped when their flag bit is set; the last is not. With it
// clear, only targets with the bit set are taken. Missing targets are skipped.
void Function221830(MultiTargetController_221830* controller, float time, bool normalPass)
{
    if (!controller->active() || !controller->count) {
        return;
    }
    NiQuatTransform value(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380);
    int last = controller->count - 1;
    int i = 0;
    for (; i < last; ++i) {
        NiAVObject_221830* target = controller->targets[i];
        if (!target) {
            continue;
        }
        if (!normalPass) {
            if (!target->selective()) {
                continue;
            }
        } else if (target->selective()) {
            continue;
        }
        if (controller->interpolators[i].Update(time, target, value)) {
            Apply221830(value, *target);
        }
    }
    NiAVObject_221830* target = controller->targets[i];
    if (target && (normalPass || target->selective())) {
        if (controller->interpolators[i].Update(time, target, value)) {
            Apply221830(value, *target);
        }
    }
}
