// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; the included hkVtableClassRegistry_b2ebd0.h of this project).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkVersionPatchManager::findLastPatchIndexForUid.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc73730 hkVersionPatchManager::findLastPatchIndexForUid
// CI hash: 0xc73730 ?findLastPatchIndexForUid@hkVersionPatchManager@@QEBAH_KI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1417f5fc0.cpp:1
// Adapted bodies: hkVersionPatchManager::findLastPatchIndexForUid, from src/f4global/f4g_1417f5fc0.cpp (0x1417f5fc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkVersionPatchManager_c73730.h"

// Follows the patch chain from the given class version uid and returns the index of the last patch, or -1.
int hkVersionPatchManager::findLastPatchIndexForUid(std::uint64_t uid, std::uint32_t allowRenames) const
{
    std::uint8_t* self = (std::uint8_t*)this;
    std::uint64_t* first;
    int second;
    int third;
    std::uint64_t Var4;
    Var4 = (std::uint64_t)((Mapb2ebd0*)(self + 0x28))->Functionaa6960((const void*)uid, (void*)0xffffffffffffffff);
    second = (int)Var4;
    while (true) {
        if (second == -1) {
            return -1;
        }
        second = (int)Var4;
        first = *(std::uint64_t**)(*(std::int64_t*)(self + 0x18) + (std::int64_t)second * 8);
        if (*(int*)((std::int64_t)first + 0x14) == -1) {
            break;
        }
        if (((allowRenames == 0) && ((char*)first[1] != (char*)0x0)) &&
            (third = strCmp_aa58f0((const char*)((char*)*first), (const char*)((char*)first[1])), third != 0)) {
            return second;
        }
        Var4 = ((hkVersionPatchManager::UidFromClassVersion*)(*(std::uint8_t**)(self + 0x10)))
                   ->get((const char*)((char*)first[1]), *(int*)((std::int64_t)first + 0x14));
        Var4 = (std::uint64_t)((Mapb2ebd0*)(self + 0x28))->Functionaa6960((const void*)Var4, (void*)0xffffffffffffffff);
        second = (int)Var4;
        Var4 = Var4 & 0xffffffff;
    }
    return second;
}
