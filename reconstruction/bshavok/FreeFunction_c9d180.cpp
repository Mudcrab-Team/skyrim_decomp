// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc9d180 MakeSwappedInputc9d180
// CI hash: 0xc9d180 ?MakeSwappedInputc9d180@@YAXAEBUSwapInputc9d180@@AEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_c9d180.h"

// Makes the input for the same test with the two bodies in the other order: the transform between them is inverted
// and the direction turned around. The words unk10, unk28 and unk70 are left as they are.
void MakeSwappedInputc9d180(const SwapInputc9d180& a_input, SwapInputc9d180& a_swapped)
{
    a_swapped.bodyA = a_input.bodyB;
    a_swapped.bodyB = a_input.bodyA;
    a_swapped.unk18 = a_input.unk18;
    a_swapped.unk20 = a_input.unk20;
    a_swapped.direction.SetNegated3(a_input.direction);
    a_swapped.aToB.SetInverse(a_input.aToB);
}
