// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5df6c0 ShaderReferenceEffect::Suspend_5df6c0
// CI hash: 0x5df6c0 ?Suspend_5df6c0@ShaderReferenceEffect@@QEAAXXZ
#include "ShaderReferenceEffect_5df6c0.h"

// Marks the effect as suspended once and takes its shader off the target, unless the target is deleted or disabled.
void ShaderReferenceEffect::Suspend_5df6c0()
{
    if (!TestFlag(kSuspendedBit)) {
        SetFlag(kSuspendedBit);
        if (effectData && effectShaderData) {
            const ObjectRefHandle    targetHandle(target);
            const ObjectRefHandlePtr targetRef(targetHandle);
            if (targetRef && !targetRef->IsDeletedOrDisabled()) {
                effectData->sub_140217A50(GetAttachRoot(), effectShaderData);
            }
        }
    }
}
