// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objcdfc50, Heapcdfc50, Functioncdfc50, a_size, a_alignment, a_unused1, a_unused2: GUESS(low) STANDIN; CrashLogger names the function called here ScrapHeap::Allocate
#pragma once
#include <cstdint>

// The allocator of the CrashLogger PDB names; only the function called here is declared.
class Heapcdfc50
{
public:
    void* Allocate(std::uint64_t a_size, std::uint64_t a_alignment);  // external: 0xcdf660, ScrapHeap::Allocate
};

class Objcdfc50 : public Heapcdfc50
{
public:
    void* Functioncdfc50(std::uint64_t a_size, void* a_unused1, void* a_unused2, std::uint64_t a_alignment);
};
