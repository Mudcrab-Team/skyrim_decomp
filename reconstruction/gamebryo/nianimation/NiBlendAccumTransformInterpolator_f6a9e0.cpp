// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0xf6ac50 (unmapped/support/NiBlendAccumTransformInterpolator_f6ac50.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0xf6ac50.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6a9e0 NiBlendAccumTransformInterpolator::CopyMembers
// CI hash: 0xf6a9e0 ?CopyMembers@NiBlendAccumTransformInterpolator@@QEAAXPEAV1@PEAVNiCloningProcess@@@Z
#include "NiBlendAccumTransformInterpolator_f6a9e0.h"

// Copies one transform member by member.
static inline void CopyTransform(NiBlendTransform& a_to, const NiBlendTransform& a_from)
{
    a_to.translation.x = a_from.translation.x;
    a_to.translation.y = a_from.translation.y;
    a_to.translation.z = a_from.translation.z;
    a_to.rotation = a_from.rotation;
    a_to.scale = a_from.scale;
}

// Copies this interpolator's blend state, per-entry transforms and accumulated transform into another one.
// NOTE: original assumes that a nonzero count means the allocation succeeded.
void NiBlendAccumTransformInterpolator::CopyMembers(NiBlendAccumTransformInterpolator* a_dest, NiCloningProcess* a_cloning)
{
    reinterpret_cast<NiBlendBaseState*>(this)->CopyBaseMembers(a_dest, a_cloning);
    const NiBlendState& source = *reinterpret_cast<const NiBlendState*>(unk10);
    NiBlendState& target = *reinterpret_cast<NiBlendState*>(a_dest->unk10);
    target.entries = new NiBlendEntry[source.count];
    for (unsigned char i = 0; i < source.count; ++i) {
        const NiBlendEntry& from = source.entries[i];
        NiBlendEntry& to = target.entries[i];
        to.time = from.time;
        CopyTransform(to.previous, from.previous);
        CopyTransform(to.current, from.current);
        to.basis = from.basis;
    }
    CopyTransform(target.transform, source.transform);
}
