// Source exposure: mixed (binary-analysis of the pinned image; the declarations in gamebryo/nimain/NiNode_ee1330.h, gamebryo/nimain/NiPointer.h and unmapped/support/Ownerf13000_f13000.h; sibling sources that the origin check found similar, not opened while drafting).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf12e10 Ownerf12e10::Register
// Adapted bodies: NiTArray::SetAt, from the template in reconstruction/gamebryo/nimain/NiNode_ee1330.h. The origin check reports it as similar to momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nioldscreenspace.cpp:1754 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespacemanager.cpp:208 (CC0-1.0); those files were not opened while drafting.
// CI hash: 0xf12e10 ?Register@Ownerf12e10@@SAXPEAVNiRefObject@@@Z
#include "Ownerf12e10_f12e10.h"

// Appends a counted reference to the object to the shared array while holding the lock.
// guess: the counted pointers are the listeners that Ownerf13000 notifies, and the lock guards that registry.
void Ownerf12e10::Register(NiRefObject* a_object)
{
    EnterCriticalSection(&g_lock331db00);
    g_objects20cf180.Add(a_object);
    LeaveCriticalSection(&g_lock331db00);
}
