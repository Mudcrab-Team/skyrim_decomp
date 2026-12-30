// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the sources of the included bshavok/hkArray.h and bshavok/hkDataObjectMember_c5acb0.h, community declarations among them, labelled there).
// Code origin: hkDataClass::getAllDeclaredMemberInfos is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkDataClass::getAllDeclaredMemberInfos, from src/havok/common/serialize/data/hkdataobject.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/data/hkdataobject.cpp:2296
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc5b560 hkDataClass::getAllDeclaredMemberInfos
// CI hash: 0xc5b560 ?getAllDeclaredMemberInfos@hkDataClass@@QEBAXAEAU?$hkArray@UMemberInfo@@@@@Z
#include "hkDataClass_c5b560.h"

// Fills one record of the array for every member the class declares itself; a_infos must have the room.
void hkDataClass::getAllDeclaredMemberInfos(hkArray<MemberInfo>& a_infos) const
{
    const std::int32_t count = getNumDeclaredMembers();
    for (std::int32_t i = 0; i < count; i++) {
        impl->GetMemberInfo(i, a_infos._data[i]);
    }
}
