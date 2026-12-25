// Source exposure: mixed (binary-analysis of the pinned image listing; what the included headers' labels name); Owner14585a0_14585a0.h and Obj1458c70.h.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x14585a0 (reconstruction/unmapped/support/Owner14585a0_14585a0.h).
// Owner14586a0, Owner14586a0::Owner14586a0, Owner14586a0::unk10, MemberBase14586a0, MemberBase14586a0::MemberBase14586a0, MemberBase14586a0::~MemberBase14586a0, MemberBase14586a0::unk00, Member14586a0, Member14586a0::Member14586a0, Member14586a0::unk18: GUESS(low) STANDIN; classes unknown, only what the copy uses is declared
// a_other: GUESS(low) STANDIN; placeholder name
// Callee1458b60, Member0_1458c70, Member1_1458c70: from unmapped/support/Obj1458c70.h, labelled there
// Base14585a0: from unmapped/support/Owner14585a0_14585a0.h, labelled there
#pragma once

#include <cstdint>

#include "Obj1458c70.h"
#include "Owner14585a0_14585a0.h"

// The first part of the member; only the words the member's copy touches are declared.
class MemberBase14586a0
{
public:
    // Not reconstructed here: the copy constructor at 0x14583e0, declared only.
    MemberBase14586a0(const MemberBase14586a0& a_other);

    // Not reconstructed here: the destructor (its address is not identified), declared only.
    ~MemberBase14586a0();

    std::uint64_t unk00[3];  // 00
};

// A member that copies its first part, clears one word and then finishes the copy in a second step.
class Member14586a0 : public MemberBase14586a0
{
public:
    // Copies the first part, clears the word at 18, then runs the second copy step.
    Member14586a0(const Member14586a0& a_other) : MemberBase14586a0(a_other)
    {
        unk18 = 0;
        Callee1458b60(reinterpret_cast<Member0_1458c70*>(this),
            reinterpret_cast<Member1_1458c70*>(const_cast<Member14586a0*>(&a_other)));
    }

    std::uint64_t unk18;  // 18
};

// A copy of a polymorphic object: the base copied, then the member copied.
class Owner14586a0 : public Base14585a0
{
public:
    // Copies the base, then copies the member; defined as the defaulted copy in the source file.
    Owner14586a0(const Owner14586a0& a_other);  // compared: 0x14586a0

    // An empty inline virtual destructor: it gives the class the table that the compared code stores.
    ~Owner14586a0() override {}

    Member14586a0 unk10;  // 10
};
