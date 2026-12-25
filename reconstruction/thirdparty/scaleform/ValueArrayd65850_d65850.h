// Source exposure: mixed (the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xd36f90 (thirdparty/scaleform/ValueArrayd36f90_d36f90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// ValueArrayd65850, ValueArrayd65850::Resize, ValueArrayd65850::Reserve, ValueArrayd65850::data, ValueArrayd65850::size, ValueArrayd65850::capacity, GASValue::unk00, DestructBackwardd65850: GUESS(low)
// GASValue, GASValue::~GASValue: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include <cstddef>
#include <cstdint>

struct GASValue
{
    // Releases what the value holds (out of line). This function touches no field of the value.
    ~GASValue();

    // The layout is not modelled: this unit only destroys values through the out-of-line
    // destructor and touches no field; the size is the element stride of the array.
    std::uint64_t unk00[4];
};

static_assert(0x20 == sizeof(GASValue), "element size");

// Destroys a run of elements from the last one back to the first.
inline void DestructBackwardd65850(GASValue* first, std::uint64_t count)
{
    GASValue* element = first + count - 1;
    for (std::uint64_t i = 0; i < count; ++i, --element) {
        element->~GASValue();
    }
}

// A growable array of script values: storage pointer, element count and capacity.
struct ValueArrayd65850
{
    // Reallocates the storage for the given capacity (out of line).
    void Reserve(const void* heapOwner, std::uint64_t newCapacity);

    // Sets the element count, destroying the removed elements and adjusting the capacity.
    void Resize(const void* heapOwner, std::uint64_t newSize);

    GASValue* data;
    std::uint64_t size;
    std::uint64_t capacity;
};
