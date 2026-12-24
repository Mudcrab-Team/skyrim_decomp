// Source exposure: mixed (CrashLogger PDB names; names and declarations from the sibling decompilation, bshavok/hkClass_ab1720.h, unmapped/leaves/Unkab16c0_ab16c0.h, bshavok/hkVtableClassRegistry_b2ebb0.h, bshavok/hkVtableClassRegistry_b2ebd0.h, bshavok/hkClass_ab19d0.h, bshavok/hkClass_ab1b80.h, bshavok/LocalPointerArray_1b2b10.h and leaves/ClassDescriptorInitializers1.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc016d0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc016d0 Functionc016d0
// CI hash: 0xc016d0 ?Functionc016d0@@YAXPEAVhkClass@@PEAVMapb2ebb0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:607
// Adapted bodies: Functionc016d0, from src/f4staging/f4blk_141940000_3_o2.cpp (0x141943b30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c016d0.h"

// When the map's value for the class lacks the done flag, stores it with the flag set; then, if the class name equals
// the text, writes the member type into the class's member 2, at the offset that member description 4 of another
// class gives.
void Functionc016d0(hkClass* a_class, Mapb2ebb0* a_map)
{
    Mapb2ebd0* lookup = reinterpret_cast<Mapb2ebd0*>(a_map);
    void* const found = lookup->Functionaa6960(a_class, nullptr);
    const std::intptr_t number = reinterpret_cast<std::intptr_t>(found);
    const std::int32_t value = static_cast<std::int32_t>(number);
    if ((value & kDoneFlag_c016d0) == 0) {
        const std::int64_t mark = static_cast<std::int64_t>(value) | kDoneFlag_c016d0;
        a_map->Functionaa6a60(&g_arrayHeap, a_class, reinterpret_cast<void*>(mark));
        Unkab16c0* named = reinterpret_cast<Unkab16c0*>(a_class);
        if (hkStrCmp(reinterpret_cast<const char*>(named->Functionab16c0()), g_text_19e4460) == 0) {
            std::uint8_t* member = reinterpret_cast<std::uint8_t*>(a_class->getDeclaredMember(kMemberIndex_c016d0));
            const hkClass* description = reinterpret_cast<const hkClass*>(ClassSlot_325b2a0);
            member[description->getMember(kInfoIndex_c016d0).offset] = kMemberType_c016d0;
        }
    }
}
