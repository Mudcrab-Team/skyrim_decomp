// Source exposure: mixed (pinned image listing; through merged unmapped/support/FreeFunction_e60d00.h and the headers it includes, what their label lines record)
// Code origin: stream writer from the pinned image listing, using the string table of merged FreeFunction_e60d00
// SPDX-License-Identifier: CC0-1.0
// Functione60440, Records_e60440, Collection, Element, Functione626f0, Functione601b0, unk00, unk10, items, count, unk28, names: GUESS(low)
// a_stream, a_name, a_element, a_version, source, stream, version, i, it, text, record: GUESS(low)
// Records_e60d00, Table, NameIterator, Begin, Done, Advance, Get, Size, TextHeader, Characters, details, key, kind, id, start, end: from unmapped/support/FreeFunction_e60d00.h, labelled there
// Stream_e620d0, WriteValue_e620d0, Functioncfeb40: from the headers of unmapped/support/FreeFunction_e60d00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e60d00.h"

namespace Records_e60440
{
struct Element;

// A named list of elements with a table of strings.
struct Collection
{
    unsigned char          unk00[0x10];  // 00
    unsigned char          unk10[8];     // 10
    const Element* const*  items;        // 18
    std::size_t            count;        // 20
    std::uint64_t          unk28;        // 28
    Records_e60d00::Table  names;        // 30
};
static_assert(offsetof(Collection, names) == 0x30, "Records_e60440::Collection::names offset");
}

void Functione626f0(Stream_e620d0* a_stream, const void* a_name);                                              // callee at 0xe626f0
void Functione601b0(const Records_e60440::Element* a_element, Stream_e620d0* a_stream, unsigned int a_version);  // callee at 0xe601b0
void Functione60440(const Records_e60440::Collection* source, Stream_e620d0* stream, unsigned int version);      // compared: 0xe60440
