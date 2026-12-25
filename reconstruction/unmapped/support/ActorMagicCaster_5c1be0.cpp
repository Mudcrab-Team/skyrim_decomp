// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiAVObject.h, gamebryo/nimain/NiObject.h and bsscript/Actor_9ff9b0.h, labelled there; declarations of skyrim/magic/ActorMagicCaster_5bf800.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5c1be0 ActorMagicCaster_5c1be0::Function5c1be0
// CI hash: 0x5c1be0 ?Function5c1be0@ActorMagicCaster_5c1be0@@QEAAPEAVNiNode@@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_4_o2.cpp:1173
// Adapted bodies: ActorMagicCaster_5c1be0::Function5c1be0, from src/f4staging/f4blk_140c50000_4_o2.cpp (0x140c54730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ActorMagicCaster_5c1be0.h"

// Returns the casting node: what slot 0E gives when the actor is not the player; else the node named for unkF4 in the actor's 3D, as a NiNode, or null when none is found.
NiNode* ActorMagicCaster_5c1be0::Function5c1be0()
{
    if (actor != g_player31df300) {
        return Unk_0E();
    }
    const BSFixedString& name = *static_cast<const BSFixedString*>(Function153670(unkF4));
    NiAVObject* node = NiAVObject::GetBoneFromName(reinterpret_cast<Actor_5c1be0*>(actor)->Get3D(false), name, true);
    if (node) {
        return node->AsNode();
    }
    return nullptr;
}
