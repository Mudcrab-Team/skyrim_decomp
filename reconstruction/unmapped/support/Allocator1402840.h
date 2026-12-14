// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator1402840, Allocator1402840::Destroy, Allocator1402840::DestroyRange1402840, Element1402840, Part126e8c0, Part126e8c0::unk00, part, Element1402840::unk08, Element1402840::unk10, Element1402840::unk18, Element1402840::unk20, Element1402840::unk28, Element1402840::unk30, Element1402840::unk38, Element1402840::unk40, Element1402840::unk48, Element1402840::unk50, Element1402840::unk58, Element1402840::unk60, Element1402840::unk68, Element1402840::unk70, Element1402840::unk78, Element1402840::unk80, Element1402840::unk88, Element1402840::unk90, Element1402840::unk98, Element1402840::unkA0, Element1402840::unkA8, Element1402840::unkB0, Element1402840::unkB8, Element1402840::unkC0, Element1402840::unkC8, Element1402840::unkD0, Element1402840::unkD8, Element1402840::unkE0, Element1402840::unkE8, Element1402840::unkF0, Element1402840::unkF8, Element1402840::unk100, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0x108) and the destructor (0x126e8c0) the element runs
#pragma once

#include <cstdint>


// The part of the element whose out-of-line destructor (0x126e8c0) the element's destructor runs.
struct Part126e8c0
{
    ~Part126e8c0();

    std::uint64_t unk00;  // 00
};

// One element of the destroyed range.
struct Element1402840
{
    Part126e8c0 part;  // 00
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
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
};
static_assert(sizeof(Element1402840) == 0x108, "Element1402840 size");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator1402840
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Element1402840* a_element)
    {
        if (a_element) {
            a_element->~Element1402840();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange1402840(Element1402840* a_first, Element1402840* a_last);
};
