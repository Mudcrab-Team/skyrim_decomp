// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator146df80, Allocator146df80::Destroy, Allocator146df80::DestroyRange146df80, Element146df80, Part14619c0, Part14619c0::unk00, part, Element146df80::unk08, Element146df80::unk10, Element146df80::unk18, Element146df80::unk20, Element146df80::unk28, Element146df80::unk30, Element146df80::unk38, Element146df80::unk40, Element146df80::unk48, Element146df80::unk50, Element146df80::unk58, Element146df80::unk60, Element146df80::unk68, Element146df80::unk70, Element146df80::unk78, Element146df80::unk80, Element146df80::unk88, Element146df80::unk90, Element146df80::unk98, Element146df80::unkA0, Element146df80::unkA8, Element146df80::unkB0, Element146df80::unkB8, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0xC0) and the destructor (0x14619c0) the element runs
#pragma once

#include <cstdint>


// The part of the element whose out-of-line destructor (0x14619c0) the element's destructor runs.
struct Part14619c0
{
    ~Part14619c0();

    std::uint64_t unk00;  // 00
};

// One element of the destroyed range.
struct Element146df80
{
    Part14619c0 part;  // 00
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
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
};
static_assert(sizeof(Element146df80) == 0xC0, "Element146df80 size");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator146df80
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Element146df80* a_element)
    {
        if (a_element) {
            a_element->~Element146df80();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange146df80(Element146df80* a_first, Element146df80* a_last);
};
