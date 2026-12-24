// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (FNV sibling; CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: adapted from the sibling body cited in the unit source; placeholder names.
// hkErrStream: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkErrStream::hkErrStream: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// hkOStream_aa6e90, hkBufferedStreamWriter_aa6e90, unk10, writer, buffer, size, isString, stream, place: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject.h"

// A stream writer over a caller-supplied buffer.
class hkBufferedStreamWriter_aa6e90 : public hkReferencedObject
{
public:
    // Placement form for building the writer inside a caller's buffer.
    // noexcept: the original skips the construction when the place is null, which the compiler only does for an
    // allocator declared not to throw; the standard placement form does not match.
    static void* operator new(std::size_t, void* place) throw() { return place; }

    hkBufferedStreamWriter_aa6e90(void* buffer, int size, bool isString);  // 0xaac940

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(hkBufferedStreamWriter_aa6e90) == 0x30, "hkBufferedStreamWriter_aa6e90 size");

// An output stream over a writer.
class hkOStream_aa6e90 : public hkReferencedObject
{
public:
    explicit hkOStream_aa6e90(hkBufferedStreamWriter_aa6e90* stream);  // 0xaaeca0

    hkBufferedStreamWriter_aa6e90* writer;  // 10
};

// An output stream that writes into the tail of its own buffer.
class hkErrStream : public hkOStream_aa6e90
{
public:
    hkErrStream(void* buffer, int size);  // compared: 0xaa6e90
    ~hkErrStream() override;
};
