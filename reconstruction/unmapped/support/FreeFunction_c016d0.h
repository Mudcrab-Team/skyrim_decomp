// Source exposure: mixed (CrashLogger PDB names; names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; bshavok/hkClass_ab1720.h, bshavok/hkClass_ab19d0.h, bshavok/hkClass_ab1b80.h, bshavok/hkContainerHeapAllocator.h, bshavok/hkMapBase_c67ce0.h, leaves/ClassDescriptorInitializers1.h and unmapped/leaves/Unkab16c0_ab16c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionc016d0, ClassFlagMap_c016d0, g_text_19e4460, a_class, a_map, key, flags, member, memberClass: GUESS(low)
// kDoneFlag_c016d0, kMemberIndex_c016d0, kNewSubtype_c016d0: GUESS(low)
// kSubtypeIndex_c016d0: CRASHLOGGER_PDB(59818@2026.10.24); the place of "subtype" among the fields of hkClassMember (the name of the constant is ours)
// hkStrCmp, a_lhs, a_rhs: STANDIN GUESS(low); declared as in bshavok/hkClass_ab1720.h, which cannot be included here: it has its own hkClass
// hkMapBase, hkMapOperations, getWithDefault, insert, hkContainerHeapAllocator, getAllocator, Unkab16c0, Functionab16c0, ClassSlot_325b2a0: from the four headers of main that are included below, labelled there
// hkClass: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view of hkClass (bshavok/hkClass_ab19d0.h and bshavok/hkClass_ab1b80.h): the methods used
// hkClassMember, unk00, offset, unk20: STANDIN GUESS(low); partial view of hkClassMember (bshavok/hkClass_ab19d0.h): the offset the code reads
// getDeclaredMember, getMember: CRASHLOGGER_PDB(59818@2026.10.24)
// a_index, i: GUESS(low); the parameter names of main's two declarations
#pragma once

#include "../../bshavok/hkContainerHeapAllocator.h"
#include "../../bshavok/hkMapBase_c67ce0.h"
#include "../../leaves/ClassDescriptorInitializers1.h"
#include "../leaves/Unkab16c0_ab16c0.h"

#include <cstddef>
#include <cstdint>

// Says for each class what was done to it. The map keeps numbers: the address of the class and its flags.
using ClassFlagMap_c016d0 = hkMapBase<std::uint64_t, std::uint64_t, hkMapOperations<std::uint64_t>>;

// The flag of a class that this function has handled.
constexpr std::int32_t kDoneFlag_c016d0 = 0x4;
// The member whose subtype is set, and the subtype it gets.
constexpr std::int32_t kMemberIndex_c016d0 = 2;
constexpr std::uint8_t kNewSubtype_c016d0 = 25;
// The number of the field "subtype" in the description of hkClassMember: the fifth one, as in generated/crashlogger_pdb/types/hkClassMember.h.
constexpr std::int32_t kSubtypeIndex_c016d0 = 4;

// What the code reads of a member description.
struct hkClassMember
{
    std::uint8_t  unk00[0x1E];  // 00, only keeps the places
    std::uint16_t offset;       // 1E
    std::uint8_t  unk20[8];     // 20, only keeps the size
};
static_assert(offsetof(hkClassMember, offset) == 0x1E, "hkClassMember::offset offset");
static_assert(sizeof(hkClassMember) == 0x28, "hkClassMember size");

// Declared here with main's two signatures, because neither of main's headers has both methods. The merged leaf unit
// calls the same class Unkab16c0; the getter of its name is reconstructed there and returns the pointer as a number.
class hkClass : public Unkab16c0
{
public:
    const hkClassMember& getMember(std::int32_t i) const;          // callee at 0xab19d0, compared in bshavok/hkClass_ab19d0.cpp
    hkClassMember*       getDeclaredMember(std::int32_t a_index);  // callee at 0xab1b80, compared in bshavok/hkClass_ab1b80.cpp
};

std::int32_t hkStrCmp(const char* a_lhs, const char* a_rhs);  // callee at 0xaa58f0, not reconstructed here

extern const char g_text_19e4460[];  // address 0x19e4460, not yet defined in this repository

// Sets the done flag of a class in the map and, for the class of one name, gives one of its members another subtype.
void Functionc016d0(hkClass* a_class, ClassFlagMap_c016d0* a_map);  // compared: 0xc016d0
