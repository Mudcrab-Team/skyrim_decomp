// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSMultiStreamInstanceTriShape, BSMultiStreamInstanceTriShapeEntry, entries, entryCount, weight, enabled, Functionfe2710: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BSMultiStreamInstanceTriShapeEntry
{
    std::uint8_t unk00[0x48];  // 00
    std::int32_t weight;       // 48
    std::uint8_t unk4C[0x4];   // 4C
    bool         enabled;      // 50
};
static_assert(offsetof(BSMultiStreamInstanceTriShapeEntry, weight) == 0x48, "weight offset");
static_assert(offsetof(BSMultiStreamInstanceTriShapeEntry, enabled) == 0x50, "enabled offset");

class BSMultiStreamInstanceTriShape
{
public:
    std::uint8_t unk000[0x160];                     // 000
    BSMultiStreamInstanceTriShapeEntry** entries;   // 160
    std::uint8_t unk168[0x8];                       // 168
    std::uint32_t entryCount;                       // 170

    int Functionfe2710();
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, entries) == 0x160, "entries offset");
static_assert(offsetof(BSMultiStreamInstanceTriShape, entryCount) == 0x170, "entryCount offset");
