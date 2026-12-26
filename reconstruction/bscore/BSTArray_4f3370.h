// Source exposure: mixed (the pinned image listing; community declarations, sibling names and sibling resemblances through BSTArray_ce0a20.h, labelled there).
// Code origin: original stand-in element types from the pinned image listing; the copy is the template's in BSTArray_ce0a20.h, adapted following this project's reconstruction of 0xa77660 (unmapped/support/FreeFunction_a77660.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element_11e7a20, Element_1574b70, Element_12c1b50, unk000, unk00, unk04, unk08, unk10, unk18, unk20, unk28: GUESS(low); stand-ins, the element types are not known
// Element_4f3370: STANDIN GUESS(low); its assignment at 0x11b6ae0 is the one main declares as BSPathingLocation::operator= in skyrim/ai/combat/CombatPath.h. That header brings in another declaration of BSTArray (through CombatController.h) and cannot be included beside BSTArray_ce0a20.h
// a_other, a_size, a_item: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator, CopyTo, SetSize, Add: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArray_ce0a20.h"

// An element that is presumably a BSPathingLocation; only its size and its assignment are seen here.
struct Element_4f3370
{
    Element_4f3370& operator=(const Element_4f3370& a_other);  // callee at 0x11b6ae0, declared only

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(Element_4f3370) == 0x30, "Element_4f3370 size");

// An element of two 32-bit numbers and one 16-bit number.
struct Element_11e7a20
{
    // Copies the members one by one.
    Element_11e7a20& operator=(const Element_11e7a20& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint16_t unk08;  // 08
};
static_assert(sizeof(Element_11e7a20) == 0xC, "Element_11e7a20 size");

// An element of three floats.
struct Element_1574b70
{
    // Copies the members one by one.
    Element_1574b70& operator=(const Element_1574b70& a_other)
    {
        unk00 = a_other.unk00;
        unk04 = a_other.unk04;
        unk08 = a_other.unk08;
        return *this;
    }

    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
};
static_assert(sizeof(Element_1574b70) == 0xC, "Element_1574b70 size");

// A large element; only its size and its assignment are seen here.
struct Element_12c1b50
{
    Element_12c1b50& operator=(const Element_12c1b50& a_other);  // callee at 0x125f640, declared only

    std::uint8_t unk000[0x2A8];  // 000, only the size is known
};
static_assert(sizeof(Element_12c1b50) == 0x2A8, "Element_12c1b50 size");

template <>
bool BSTArray<Element_4f3370, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);  // callee at 0x4f3df0, declared only
template <>
std::uint32_t BSTArray<Element_4f3370, BSTArrayHeapAllocator>::Add(const Element_4f3370& a_item);  // callee at 0x4f3910, declared only

template <>
bool BSTArray<Element_11e7a20, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);  // callee at 0x4c0e10, declared only
template <>
std::uint32_t BSTArray<Element_11e7a20, BSTArrayHeapAllocator>::Add(const Element_11e7a20& a_item);  // callee at 0x4c0480, declared only

template <>
bool BSTArray<Element_1574b70, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);  // callee at 0x4f88d0, declared only
template <>
std::uint32_t BSTArray<Element_1574b70, BSTArrayHeapAllocator>::Add(const Element_1574b70& a_item);  // callee at 0x8cef80, declared only

template <>
bool BSTArray<Element_12c1b50, BSTArrayHeapAllocator>::SetSize(std::uint32_t a_size);  // callee at 0x12c2580, declared only
template <>
std::uint32_t BSTArray<Element_12c1b50, BSTArrayHeapAllocator>::Add(const Element_12c1b50& a_item);  // callee at 0x585a50, declared only
