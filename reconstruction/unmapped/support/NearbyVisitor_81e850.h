// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Pathing: EXE_RTTI
// ScrapPointerArrayStorage, Free, allocator, data, capacity, size, ScrapPointerArray, FindNearby, g_pathing, NearbyVisitor, VisitNearby, Visit, unk000, position, place, radius: GUESS(low); offsets and sizes are from the listing
// ArraySize: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct ScrapPointerArrayStorage
{
    ScrapPointerArrayStorage() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void**        data;       // 08
    std::uint32_t capacity;   // 10
};
struct ArraySize
{
    ArraySize();   // callee at 0xce0970
    ~ArraySize();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};
struct ScrapPointerArray : ScrapPointerArrayStorage, ArraySize
{
    // Gives the storage back.
    ~ScrapPointerArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
class Pathing
{
public:
    void FindNearby(void* a_place, const void* a_position, float a_radius, ScrapPointerArray* a_out);  // callee at 0x4da410
};
extern Pathing* g_pathing;
class NearbyVisitor
{
public:
    void VisitNearby();
    void Visit(void* a_item);  // callee at 0x81f390

    std::uint8_t unk000[0x100];  // 000
    float        position[4];    // 100
    void*        place;          // 110
    float        radius;         // 118
};
