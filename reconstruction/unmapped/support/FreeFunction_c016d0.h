// Source exposure: mixed (CrashLogger PDB names; names and declarations from the sibling decompilation, bshavok/hkClass_ab1720.h, unmapped/leaves/Unkab16c0_ab16c0.h, bshavok/hkVtableClassRegistry_b2ebb0.h, bshavok/hkVtableClassRegistry_b2ebd0.h, bshavok/hkClass_ab19d0.h, bshavok/hkClass_ab1b80.h, bshavok/LocalPointerArray_1b2b10.h and leaves/ClassDescriptorInitializers1.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc016d0.
// Functionc016d0: GUESS(low)
// g_text_19e4460, a_class, a_map, a_key, a_index, value, member, lookup, found, number, named, description, kDoneFlag_c016d0, kMemberType_c016d0, kMemberIndex_c016d0, kInfoIndex_c016d0, i, mark, unk00, unk20, offset: GUESS(low)
// hkStrCmp, a_lhs, a_rhs: STANDIN GUESS(low); declared as in bshavok/hkClass_ab1720.h, which cannot be included here: it has its own hkClass
// Unkab16c0, Mapb2ebd0, Functionaa6960, Functionab16c0, g_arrayHeap, ClassSlot_325b2a0: from the four headers of main that are included below, labelled there
// Mapb2ebb0: STANDIN GUESS(low); partial view of Mapb2ebb0 (bshavok/hkVtableClassRegistry_b2ebb0.h): the setter only
// Functionaa6a60, a_tag, a_value: GUESS(low)
// hkClass: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkClass (bshavok/hkClass_ab19d0.h and bshavok/hkClass_ab1b80.h): the two methods used
// hkClassMember: STANDIN GUESS(low); partial view of hkClassMember (bshavok/hkClass_ab19d0.h): the offset the code reads
// getDeclaredMember, getMember: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkVtableClassRegistry_b2ebd0.h"
#include "../../leaves/ClassDescriptorInitializers1.h"
#include "../leaves/Unkab16c0_ab16c0.h"

#include <cstddef>
#include <cstdint>

// The bit of a map value that says the class was handled.
constexpr std::uint64_t kDoneFlag_c016d0 = 4;
// The member type written, the member that gets it and the description that says where it lies.
constexpr std::uint8_t kMemberType_c016d0 = 0x19;
constexpr std::int32_t kMemberIndex_c016d0 = 2;
constexpr std::int32_t kInfoIndex_c016d0 = 4;

// What the code reads of a member description.
struct hkClassMember
{
    std::uint8_t  unk00[0x1E];  // 00, only keeps the places
    std::uint16_t offset;       // 1E
    std::uint8_t  unk20[8];     // 20, only keeps the size
};

// Declared here with main's two signatures, because neither of main's headers has both methods.
class hkClass
{
public:
    const hkClassMember& getMember(std::int32_t i) const;
    hkClassMember*       getDeclaredMember(std::int32_t a_index);
};

// The class map's setter, with main's signature: its header cannot be included beside the one above.
class Mapb2ebb0
{
public:
    void Functionaa6a60(const void* a_tag, const void* a_key, void* a_value);
};

std::int32_t hkStrCmp(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0

extern const char g_text_19e4460[];  // address 0x19e4460, not yet defined in this repository

// Marks the class as done in the map and, for the class of one name, sets the type of one of its members.
void Functionc016d0(hkClass* a_class, Mapb2ebb0* a_map);
