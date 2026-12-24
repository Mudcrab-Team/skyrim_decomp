// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x4231a0 BSFaceGenAnimationData_4231a0::ReleaseFinishedSpeech
// CI hash: 0x4231a0 ?ReleaseFinishedSpeech@BSFaceGenAnimationData_4231a0@@QEAAXXZ
// Adapted bodies: none.
#include "BSFaceGenAnimationData_4231a0.h"

// Lets go of the facial animation file once its time has run out, a little after the last frame.
void BSFaceGenAnimationData_4231a0::ReleaseFinishedSpeech()
{
    if (speech && speech->IsReady()) {
        const float time = speechTime;
        if (time > speech->frames->GetLength() + kTailTime4231a0) {
            speech = nullptr;
        }
    }
}
