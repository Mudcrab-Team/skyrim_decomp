// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the sources of the included bshavok/hkArray.h and bshavok/hkDataObjectMember_c5acb0.h, community declarations among them, labelled there).
// Code origin: hkDataClass::getAllDeclaredMemberInfos is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkDataClass::getAllDeclaredMemberInfos, from src/havok/common/serialize/data/hkdataobject.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/data/hkdataobject.cpp:2296
// hkDataClass, getAllDeclaredMemberInfos, getNumDeclaredMembers, a_infos, impl: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MemberInfo, hkDataClassImpl, GetMemberInfo: from bshavok/hkDataObjectMember_c5acb0.h, labelled there
// hkArray, _data: from bshavok/hkArray.h, labelled there
// i, count: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkDataObjectMember_c5acb0.h"

// RULE-EXCEPTION: R1, partial view of hkDataClass: the merged views hold the implementation as an untyped pointer or stand in headers that define hkDataClassImpl differently.
class hkDataClass
{
public:
    std::int32_t getNumDeclaredMembers() const;  // callee at 0xc5b530

    // Fills one record of the array for every member the class declares itself; a_infos must have the room.
    void getAllDeclaredMemberInfos(hkArray<MemberInfo>& a_infos) const;

    hkDataClassImpl* impl;  // 00
};
