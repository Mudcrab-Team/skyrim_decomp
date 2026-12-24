// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; names from the CrashLogger PDB; bshavok/LocalPointerArray_1b2b10.h, bshavok/hkMemoryAllocator_aaa7c0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// operator new: GUESS(low); the signature of the non-throwing form in <new>
// hkgpConvexHull, hkgpConvexHull::hkgpConvexHull: CRASHLOGGER_PDB(59818@2026.10.24); body adapted from the file named in the .cpp
// hkReferencedObject_10f0e90, hkMemoryRouter_10f0e90, Impl_10f0e90, memSizeAndRefCount, impl, unk00, unk18, unk20, allocator, router, kImplSize: GUESS(low) STANDIN; only what the code uses is declared
// hkMemoryAllocator, allocateBlock: from bshavok/hkMemoryAllocator_aaa7c0.h, labelled there
// TlsGetValue, g_stackMemorySlot: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/LocalPointerArray_1b2b10.h"
#include "bshavok/hkMemoryAllocator_aaa7c0.h"

// What the code uses of the thread's memory router: its heap allocator.
struct hkMemoryRouter_10f0e90
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator;    // 58
};
static_assert(offsetof(hkMemoryRouter_10f0e90, allocator) == 0x58, "hkMemoryRouter_10f0e90::allocator offset");

// What the code uses of the reference-counted base: a table and one word.
class hkReferencedObject_10f0e90
{
public:
    // Stores the initial memory size and reference count word.
    hkReferencedObject_10f0e90() : memSizeAndRefCount(0x1ffff) {}
    // Does nothing.
    virtual ~hkReferencedObject_10f0e90() {}

    std::uint32_t memSizeAndRefCount;  // 08
};

// The 464-byte object the hull owns.
struct Impl_10f0e90
{
    static constexpr int kImplSize = 464;

    Impl_10f0e90();  // Not reconstructed here; callee at 0x10f9ab0.

    // Takes a block from the heap allocator of the thread's memory router; guess: may give null.
    // noexcept: this is the non-throwing form that <new> declares noexcept, for a heap that may give null; a new
    // expression through it tests the result before constructing
    static void* operator new(std::size_t, const std::nothrow_t&) noexcept  // the form <new> declares for a new that may give null
    {
        hkMemoryRouter_10f0e90* router = static_cast<hkMemoryRouter_10f0e90*>(TlsGetValue(g_stackMemorySlot));
        return router->allocator->allocateBlock(kImplSize);
    }

    std::uint8_t unk00[0x1d0];  // 00
};

// A reference-counted object that owns one separately allocated object.
class hkgpConvexHull : public hkReferencedObject_10f0e90
{
public:
    // Creates the owned object (null when no block is given) and clears the two words after the pointer.
    hkgpConvexHull();

    Impl_10f0e90* impl;   // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(hkgpConvexHull, impl) == 0x10, "hkgpConvexHull::impl offset");
