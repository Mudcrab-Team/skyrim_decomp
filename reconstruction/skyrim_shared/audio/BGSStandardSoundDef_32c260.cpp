// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x32c260 BGSStandardSoundDef::Function32c260
// Adapted bodies: none
#include "BGSStandardSoundDef_32c260.h"

#include <limits>

// Without an output model or usable attenuation data the maximum finite distance applies;
// otherwise the attenuation model answers for its own maximum.
float BGSStandardSoundDef::Function32c260()
{
    float result = std::numeric_limits<float>::max();
    BGSSoundOutput* output = outputModel;
    if (output) {
        if (output->flags & 1) {
            AttenuationSlot attenuation{ output->attenuation };
            if (attenuation.model) {
                result = attenuation.model->GetMaxDistance();
            }
        }
    }
    return result;
}