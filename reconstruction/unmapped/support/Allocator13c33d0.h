// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator13c33d0, Allocator13c33d0::Destroy, Allocator13c33d0::DestroyRange13c33d0, Element13c33d0, Part13c23e0, Part13c23e0::unk00, part, Element13c33d0::unk08, Element13c33d0::unk10, Element13c33d0::unk18, Element13c33d0::unk20, Element13c33d0::unk28, Element13c33d0::unk30, Element13c33d0::unk38, Element13c33d0::unk40, Element13c33d0::unk48, Element13c33d0::unk50, Element13c33d0::unk58, Element13c33d0::unk60, Element13c33d0::unk68, Element13c33d0::unk70, Element13c33d0::unk78, Element13c33d0::unk80, Element13c33d0::unk88, Element13c33d0::unk90, Element13c33d0::unk98, Element13c33d0::unkA0, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0xA8) and the destructor (0x13c23e0) the element runs
#pragma once

#include <cstdint>


// The part of the element whose out-of-line destructor (0x13c23e0) the element's destructor runs.
struct Part13c23e0
{
    ~Part13c23e0();

    std::uint64_t unk00;  // 00
};

// One element of the destroyed range.
struct Element13c33d0
{
    Part13c23e0 part;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
};
static_assert(sizeof(Element13c33d0) == 0xA8, "Element13c33d0 size");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator13c33d0
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Element13c33d0* a_element)
    {
        if (a_element) {
            a_element->~Element13c33d0();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange13c33d0(Element13c33d0* a_first, Element13c33d0* a_last);
};
