// Source exposure: mixed (names and declarations from the sibling decompilation; unmapped/support/FreeFunction_1238eb0.h, gamebryo/niparticle/NiPSysDragFieldModifier_fab9d0.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function123a6f0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x123a6f0 Function123a6f0
// CI hash: 0x123a6f0 ?Function123a6f0@@YAXPEAUOwner_123a6f0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424c0000_d_o2.cpp:8
// Adapted bodies: Function123a6f0 (also after repository unit 0x1238eb0), from src/f4staging/f4blk_1424c0000_d_o2.cpp (0x1424cd0e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the request type (3, that body has 2) and the member offsets are from the pinned image.
#include "FreeFunction_123a6f0.h"

// Makes a request of type 3 for the owner's point, keeps it and hands its point to the sink when there is one.
void Function123a6f0(Owner_123a6f0* owner)
{
    owner->unk2E8 = new Request_1238eb0;
    owner->unk2E8->type = kRequestType_123a6f0;
    owner->unk2E8->point = owner->unk1E0;
    owner->unk2E8->unk10 = 0;
    if (owner->unk2F0) {
        owner->unk2F0->Unk_01(owner->unk2E8->point);
    }
}
