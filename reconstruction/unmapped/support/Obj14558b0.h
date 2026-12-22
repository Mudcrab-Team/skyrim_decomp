// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj14558b0, Obj14558b0::Function14558b0, Callee14532d0, Callee1441dd0, DataA14558b0, DataA14558b0::DataA14558b0, DataA14558b0::operator new, DataA14558b0::unk00, Member1_14558b0, Member1_14558b0::Member1_14558b0, DataA14558b0::unk1598, DataA14558b0::unk1599, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// a_where, it: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

// Called but not reconstructed here.
void Callee14532d0(void*);
// Called but not reconstructed here.
void Callee1441dd0(void*);

struct DataA14558b0;

struct Member1_14558b0
{
    // guess: constructing the member runs the first callee on the member's own address.
    Member1_14558b0() { Callee14532d0(this); }
};

struct DataA14558b0
{
    std::uint64_t unk00[691];  // 00
    Member1_14558b0 unk1598;  // 1598
    // guess: constructing an element builds the member first, then runs the second callee on the element.
    DataA14558b0() { Callee1441dd0(this); }
    // guess: the element's own placement form of new; it returns the address it is given, and the construction of an element tests that address before it runs the constructor.
    static void* operator new(std::size_t, void* a_where) { return a_where; }
    std::uint8_t unk1599[927];  // 1599
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obj14558b0
{
public:
    void Function14558b0(DataA14558b0* a_arg1, DataA14558b0* a_arg2);
};
