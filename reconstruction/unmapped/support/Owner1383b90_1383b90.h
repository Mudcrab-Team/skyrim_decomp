// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1383b90, Owner1383b90::Fill, Owner1383b90::entries, Entry_1383b90, Entry_1383b90::Callee_13837b0, Entry_1383b90::unk000, Entry_1383b90::unk920, Entry_1383b90::unk924, OptionalNumber1383b90, OptionalNumber1383b90::operator=, OptionalNumber1383b90::value, OptionalNumber1383b90::isSet, a_index, a_text, a_word, a_number, a_value, entry: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a number that knows whether it has been set.
struct OptionalNumber1383b90
{
    // Stores a number, then sets the flag when it is not set yet.
    OptionalNumber1383b90& operator=(std::int32_t a_value)
    {
        value = a_value;
        if (!isSet) {
            isSet = true;
        }
        return *this;
    }

    std::int32_t value;  // 00
    bool         isSet;  // 04
};

// guess: one record of the owner's table, which starts with a text. Repository unit 0x1383780 has a view of the same
// record, with the number inside a range of unknown bytes and the flag as a plain byte.
class Entry_1383b90
{
public:
    // Not reconstructed here (0x13837b0); guess: replaces the text at the start of the record.
    void Callee_13837b0(const char* a_text);

    std::uint64_t         unk000[292];  // 000; nothing here reads it, it only keeps the offsets
    std::uint16_t         unk920;       // 920
    OptionalNumber1383b90 unk924;       // 924
};
static_assert(offsetof(Entry_1383b90, unk924) == 0x924, "Entry_1383b90::unk924 offset");
static_assert(sizeof(Entry_1383b90) == 0x930, "Entry_1383b90 size");

// guess: the owner of a table of such records.
class Owner1383b90
{
public:
    // Fills the record at a_index: passes a_text to its Callee_13837b0, then sets its word and its number.
    void Fill(std::int32_t a_index, const char* a_text, std::uint16_t a_word, std::int32_t a_number);  // compared: 0x1383b90

    Entry_1383b90 entries[20];  // 000; guess: twenty records; the compared code does not show the bound
};
