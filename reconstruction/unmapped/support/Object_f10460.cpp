// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; gamebryo/nimain/NiNode_ee1560.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Object_f10460::Functionf10460.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf10460 Object_f10460::Functionf10460
// CI hash: 0xf10460 ?Functionf10460@Object_f10460@@QEAAXAEAUInput_f10460@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_0_f2.cpp:117
// Adapted bodies: Object_f10460::Functionf10460, from src/f4staging/f4blk_141bd0000_0_f2.cpp (0x141bd0960) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Object_f10460.h"

// Culls the two children, choosing their order by the side of the plane the camera is on.
void Object_f10460::Functionf10460(Input_f10460& input)
{
    Data_f10460* data = input.data;
    int r = plane.Classify(data->first);
    if (r == 0) {
        Vector_f10460 v;
        v.x = data->rotation[0][0];
        v.y = input.data->rotation[1][0];
        v.z = data->rotation[2][0];
        r = plane.Classify(v);
    }
    NiCullingProcess* culler = reinterpret_cast<NiCullingProcess*>(&input);
    Pair_f10460* p = children;
    NiAVObject* a = p->first;
    NiAVObject* b = p->second;
    if (r == 2) {
        if (b) {
            b->Cull(culler, -1);
        }
        if (a) {
            a->Cull(culler, -1);
        }
    } else {
        if (a) {
            a->Cull(culler, -1);
        }
        if (b) {
            b->Cull(culler, -1);
        }
    }
}
