// Source exposure: mixed (CrashLogger PDB names; names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; bshavok/hkClass_ab1720.h, bshavok/hkClass_ab19d0.h, bshavok/hkClass_ab1b80.h, bshavok/hkContainerHeapAllocator.h, bshavok/hkMapBase_c67ce0.h, leaves/ClassDescriptorInitializers1.h and unmapped/leaves/Unkab16c0_ab16c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc016d0 Functionc016d0
// CI hash: 0xc016d0 ?Functionc016d0@@YAXPEAVhkClass@@PEAV?$hkMapBase@_K_KU?$hkMapOperations@_K@@@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141940000_3_o2.cpp:607
// Adapted bodies: Functionc016d0, from src/f4staging/f4blk_141940000_3_o2.cpp (0x141943b30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c016d0.h"

// Does nothing for a class that the map marks as done. Otherwise marks it and, if its name is the text, sets the subtype
// of its member 2 to struct.
void Functionc016d0(hkClass* a_class, ClassFlagMap_c016d0* a_map)
{
    const std::uint64_t key = reinterpret_cast<std::uint64_t>(a_class);
    const std::int32_t flags = static_cast<std::int32_t>(a_map->getWithDefault(key, 0));
    if ((flags & kDoneFlag_c016d0) == 0) {
        a_map->insert(hkContainerHeapAllocator::getAllocator(), key, static_cast<std::int64_t>(flags) | kDoneFlag_c016d0);
        // NOTE: the merged Unkab16c0 gives the class name as a number, hence this cast.
        if (hkStrCmp(reinterpret_cast<const char*>(a_class->Functionab16c0()), g_text_19e4460) == 0) {
            hkClassMember* member = a_class->getDeclaredMember(kMemberIndex_c016d0);
            // NOTE: the merged initializer unit declares the description of hkClassMember as raw bytes, hence this cast.
            const hkClass* memberClass = reinterpret_cast<const hkClass*>(ClassSlot_325b2a0);
            // NOTE: original looks up at run time where the subtype lies in a member description, so the byte is written by offset.
            reinterpret_cast<std::uint8_t*>(member)[memberClass->getMember(kSubtypeIndex_c016d0).offset] = kTypeStruct_c016d0;
        }
    }
}
