// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named in the unit header, found by the origin check after drafting; the pinned image listing; through BaseFormComponent.h, TESForm.h and NiInterpolator.h, community declarations; through NiPointer_f15600.h, community declarations and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a6d30 TESImageSpaceModifier::~TESImageSpaceModifier
// CI hash: 0x2a6d30 ??1TESImageSpaceModifier@@UEAA@XZ
// Adapted bodies: none
#include "TESImageSpaceModifier_2a6d30.h"

TESImageSpaceModifier::~TESImageSpaceModifier()
{
    TESImageSpaceModifier::ClearData();
}
