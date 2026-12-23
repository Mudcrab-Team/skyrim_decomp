// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Document13f2ba0, DocumentBase13f2ba0, unk0000, entries, a_other: GUESS(low) STANDIN; the classes are not identified. That entries is a vector is a guess from its move
// bnet::impl::StdAllocator: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "StdAllocator.h"

// The large part of the record, which moves out of line.
class DocumentBase13f2ba0
{
public:
    DocumentBase13f2ba0(DocumentBase13f2ba0&& a_other);  // callee at 0x13fadc0

    alignas(8) std::uint8_t unk0000[0x5750];  // 0000, texts, vectors and optional parts
};
static_assert(sizeof(DocumentBase13f2ba0) == 0x5750, "DocumentBase13f2ba0 size");

// The record with a list of further entries.
class Document13f2ba0 : public DocumentBase13f2ba0
{
public:
    Document13f2ba0(Document13f2ba0&& a_other);  // compared: 0x13f2ba0

    std::vector<std::uint64_t, bnet::impl::StdAllocator<std::uint64_t>> entries;  // 5750, the element type is not known
};
static_assert(offsetof(Document13f2ba0, entries) == 0x5750, "Document13f2ba0::entries offset");
