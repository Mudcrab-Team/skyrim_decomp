// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations; community declarations; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; declarations from cited headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf63a70 NiTransformInterpolator::IsTransformValueSupported
// 0xf63730 NiTransformInterpolator::NiTransformInterpolator
// 0xf63370 NiTransformInterpolator::CopyMembers
#include "NiTransformInterpolator.h"
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiTransformInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

NiTransformInterpolator::NiTransformInterpolator(NiTransformData* a_data) :
    NiInterpolator(),
    transformValue(),
    transformData(a_data)
{
    transformValue.translate.x = -FLT_MAX;
    unk40 = 0;
    unk44 = 0;
    unk46 = 0;
    transformValue.rotate.x = -FLT_MAX;
    transformValue.scale = -FLT_MAX;
}

void NiTransformInterpolator::CopyMembers(NiTransformInterpolator* a_dest) const
{
    NiKeyBasedInterpolator::CopyMembers(a_dest);
    a_dest->value = value;
    a_dest->data.Reset(data);
    a_dest->lastTransIdx = lastTransIdx;
    a_dest->lastRotIdx = lastRotIdx;
    a_dest->lastScaleIdx = lastScaleIdx;
}
