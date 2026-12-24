// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd27700, Entryd27700, Blockd27700, Find, Calleed1c030, Calleed1be50, EntryAt, PayloadAt, unk00, unk08, unk10, block, entries, leading, payload: GUESS(low) STANDIN; guess: the same kind of table as Ownerd127d0 with a smaller entry; Keyd127d0 and Noded127d0 come from its header
// a_direct, a_index, a_key, entry, key, node: GUESS(low) STANDIN; placeholder names
#pragma once

#include "Ownerd127d0_d127d0.h"

#include <cstddef>
#include <cstdint>

// guess: one table entry: a leading word followed by the payload, whose address is what a lookup gives.
struct Entryd27700
{
    std::uint64_t leading;     // 00
    std::uint64_t payload[4];  // 08
};
static_assert(sizeof(Entryd27700) == 0x28, "Entryd27700 size");

// guess: the block the table points to: three words of header, then the entries.
struct Blockd27700
{
    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    Entryd27700   entries[1];  // 18
};
static_assert(offsetof(Blockd27700, entries) == 0x18, "Blockd27700::entries offset");

class Ownerd27700
{
public:
    // guess: finds the entry for the key and returns its payload, or null when there is none; with a_direct set the key is looked up straight away, otherwise the key's node is prepared first when its word at 08 is zero.
    std::uint64_t* Find(Keyd127d0* a_key, bool a_direct);  // compared: 0xd27700

    // Not reconstructed here; guess: both return the index of the key's entry, negative when missing.
    std::int64_t Calleed1c030(Keyd127d0* a_key);   // 0xd1c030
    std::int64_t Calleed1be50(Keyd127d0** a_key);  // 0xd1be50

    // guess: the entry at the index, or null when the index is negative.
    Entryd27700* EntryAt(std::int64_t a_index)
    {
        return a_index >= 0 ? &block->entries[a_index] : nullptr;
    }

    // guess: the payload of the entry at the index, or null when there is no such entry.
    std::uint64_t* PayloadAt(std::int64_t a_index)
    {
        Entryd27700* entry = EntryAt(a_index);
        return entry ? entry->payload : nullptr;
    }

    Blockd27700* block;  // 00
};
