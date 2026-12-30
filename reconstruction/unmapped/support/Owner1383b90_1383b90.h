// Source exposure: binary-analysis (the pinned image listing; declarations of unmapped/support/FreeFunction_13837b0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Owner1383b90, Fill, entries, Entry_1383b90, name, unk810, unk920, unk924, a_index, a_text, a_word, a_number, entry, AssignFixedString13837b0: GUESS(low) STANDIN
// BSTOptional, operator=, value, hasValue, a_value: GUESS(low)
// FixedString_13837b0: from unmapped/support/FreeFunction_13837b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13837b0.h"

// A value that knows whether it has been set.
template <class T>
struct BSTOptional
{
    // Gives the held value a new one, or makes the first one.
    BSTOptional& operator=(const T& a_value)
    {
        if (hasValue) {
            value = a_value;
        } else {
            new (&value) T(a_value);
            hasValue = true;
        }
        return *this;
    }

    T    value;     // 00
    bool hasValue;  // 04
};

// The function at 0x13837b0, which fills a_string from a_text; unmapped/support/FreeFunction_13837b0.h declares it as the constructor of the string, here it works on a string that exists.
void AssignFixedString13837b0(FixedString_13837b0& a_string, const char* a_text);  // callee at 0x13837b0

// RULE-EXCEPTION: R1, partial view of Host1383780 (unmapped/wrappers/FreeFunction_1383780.h): that view has the flag as a plain byte and the number inside a range of unknown bytes.
struct Entry_1383b90
{
    FixedString_13837b0       name;           // 000
    std::uint8_t              unk810[0x110];  // 810
    std::uint16_t             unk920;         // 920
    BSTOptional<std::int32_t> unk924;         // 924
};
static_assert(offsetof(Entry_1383b90, unk924) == 0x924, "Entry_1383b90::unk924 offset");
static_assert(sizeof(Entry_1383b90) == 0x930, "Entry_1383b90 size");

// guess: the owner of a table of such records.
class Owner1383b90
{
public:
    // Fills the record at a_index.
    void Fill(std::int32_t a_index, const char* a_text, std::uint16_t a_word, std::int32_t a_number);

    Entry_1383b90 entries[20];  // 000; guess: twenty
};
