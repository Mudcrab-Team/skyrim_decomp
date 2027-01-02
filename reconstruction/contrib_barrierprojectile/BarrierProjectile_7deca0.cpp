// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body; the allocation of the node and the detaching of the children come from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the running width is compared with the width of the barrier in the order of the fast floating-point recipe.
// 0x7deca0 BarrierProjectile::Load3D
// Adapted bodies: BarrierProjectile::Load3D from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_f5_mnipoint3copy.cpp:266
// BarrierProjectile::Load3D: CRASHLOGGER_PDB(59818@2026.10.24)
#include "BarrierProjectile_7deca0.h"

// Gathers what was loaded under one node, then puts copies of it to the left and the right until the barrier has its width.
NiAVObject* BarrierProjectile::Load3D(bool abBackgroundLoading)
{
    NiAVObject* const           object = TESObjectREFR::Load3D(abBackgroundLoading);
    const NiPointer<NiAVObject> objectHold(object);
    if (objectHold) {
        const NiPointer<NiNode> root(objectHold->AsNode());
        if (root) {
            const NiPointer<NiNode> pillar(new NiNode(0));
            for (std::uint32_t i = 0; root->children._freeIdx != 0; ++i) {
                NiPointer<NiAVObject> child;
                root->DetachChildAt1(i, child);
                pillar->AttachChild(child, true);
            }
            root->AttachChild(pillar, true);

            std::uint32_t count = 0;
            for (float covered = fMagicBarrierSpacing.data.f; covered < width; covered += fMagicBarrierSpacing.data.f) {
                NiCloningProcess  cloning;
                NiAVObject* const copy = static_cast<NiAVObject*>(pillar->Clone(cloning));
                NiPoint3          place = copy->local.translate;
                ++count;
                // odd copies go to one side and even ones to the other, each pair one step further out
                const std::int32_t side = (count & 1) ? -1 : 1;
                place.x += static_cast<float>(side) * fMagicBarrierSpacing.data.f * static_cast<float>((count + 1) >> 1);
                copy->local.translate = place;
                root->AttachChild(copy, true);
            }
        }
    }
    return object;
}
