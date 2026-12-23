// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1297b0, Key1297b0, Entry1297b0, Function1297b0, unk00, a_key, unk08, a_entry, a_unused: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
#include <new>

struct Key1297b0
{
    void* const& unk00;  // 00
};

struct Entry1297b0
{
    explicit Entry1297b0(const Key1297b0& a_key) : unk00(a_key.unk00), unk08(0) {}

    void* unk00;          // 00
    std::uint64_t unk08;  // 08
};

class Obj1297b0
{
public:
    void Function1297b0(Entry1297b0* a_entry, void* a_unused, const Key1297b0& a_key);
};
