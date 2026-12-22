// Source exposure: mixed (the pinned image listing; unmapped/support/Inner1410540.h for the part of the element its constructor sets up).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1410480, Owner1410480::Function1410480, Owner1410480::unk00, Owner1410480::last, Owner1410480::end, Element1410480, Callee140f910, a_owner, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Inner1410540, Callee1410540: from unmapped/support/Inner1410540.h, labelled there
// Element1410480::inner, Element1410480::unk928: GUESS(low); placeholder names, by offset
// where: GUESS(low) STANDIN; placeholder names
#pragma once

#include "Inner1410540.h"

#include <cstdint>

// One element of the vector; the shared part that the setup callee writes comes first, then the tail that differs between the two elements.
struct Element1410480
{
    Inner1410540 inner;  // 00
    std::uint64_t unk928[8];  // 928
};
static_assert(sizeof(Element1410480) == 2408, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner1410480
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function1410480();  // compared: 0x1410480

    Element1410480* unk00;  // 00
    Element1410480* last;   // 08
    Element1410480* end;    // 10
};

void Callee140f910(Owner1410480* a_owner, Element1410480* a_where);  // callee at 0x140f910, not reconstructed here