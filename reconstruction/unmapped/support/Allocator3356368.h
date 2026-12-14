// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator3356368, g_allocator3356368, acquire, release: GUESS(low) STANDIN; the pair's owner is unknown
#pragma once
#include <cstddef>

// Two function pointers the callers get and free memory through; freeing happens only while both are set.
struct Allocator3356368
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern Allocator3356368 g_allocator3356368;
