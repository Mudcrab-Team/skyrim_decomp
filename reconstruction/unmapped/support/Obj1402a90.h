// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Obj1402a90, Obj1402a90::Function1402a90, Callee134fe40, Callee126eab0, DataA1402a90, DataA1402a90::DataA1402a90, DataA1402a90::operator new, DataA1402a90::unk00, Member1_1402a90, Member1_1402a90::Member1_1402a90, DataA1402a90::unk5750, DataA1402a90::unk5751, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only how the function uses them
// a_where, it: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include <cstdint>

// Called but not reconstructed here.
void Callee134fe40(void*);
// Called but not reconstructed here.
void Callee126eab0(void*);

struct DataA1402a90;

struct Member1_1402a90
{
    // guess: constructing the member runs the first callee on the member's own address.
    Member1_1402a90() { Callee134fe40(this); }
};

struct DataA1402a90
{
    std::uint64_t unk00[2794];  // 00
    Member1_1402a90 unk5750;  // 5750
    // guess: constructing an element builds the member first, then runs the second callee on the element.
    DataA1402a90() { Callee126eab0(this); }
    // guess: the element's own placement form of new; it returns the address it is given, and the construction of an element tests that address before it runs the constructor.
    static void* operator new(std::size_t, void* a_where) { return a_where; }
    std::uint8_t unk5751[23];  // 5751
};

// The class that owns the function is not identified; this one has a placeholder name.
class Obj1402a90
{
public:
    void Function1402a90(DataA1402a90* a_arg1, DataA1402a90* a_arg2);
};
