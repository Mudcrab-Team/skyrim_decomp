// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OptionalValue1336eb0, T, Reset, a_cleanUp, value, hasValue, OptionalFields1336eb0, OptionalFields1336bb0, Block1336bb0, unk00, unk08, unk10, unk20, unk30, unk40, EndFields1336eb0, a_fields, a_moreFields: GUESS(low) STANDIN; the classes are not identified, and the value types are guesses from the sizes
#pragma once

#include <cstddef>
#include <cstdint>

// A plain value that may be absent.
template <class T>
class OptionalValue1336eb0
{
public:
    // Forgets the value. A plain value has no clean-up function.
    ~OptionalValue1336eb0() { Reset(nullptr); }

    // Marks the value as absent, after a_cleanUp has seen it when there is one.
    // noexcept: the compared exception data has one state that terminates, as for a clean-up that must not throw.
    void Reset(void (*a_cleanUp)(T&)) noexcept
    {
        if (hasValue) {
            if (a_cleanUp) {
                a_cleanUp(value);
            }
            hasValue = false;
        }
    }

    T    value;     // 00
    bool hasValue;  // after the value
};

// Five values, each of which may be absent.
class OptionalFields1336eb0
{
public:
    OptionalValue1336eb0<std::uint32_t> unk00;  // 00
    OptionalValue1336eb0<std::uint32_t> unk08;  // 08
    OptionalValue1336eb0<std::uint64_t> unk10;  // 10
    OptionalValue1336eb0<std::uint64_t> unk20;  // 20
    OptionalValue1336eb0<std::uint64_t> unk30;  // 30
};
static_assert(sizeof(OptionalFields1336eb0) == 0x40, "OptionalFields1336eb0 size");

// The large value of the longer record.
struct Block1336bb0
{
    std::uint64_t unk00[0x22];  // 000
};

// The same five values and a large one.
class OptionalFields1336bb0 : public OptionalFields1336eb0
{
public:
    OptionalValue1336eb0<Block1336bb0> unk40;  // 040
};
static_assert(offsetof(OptionalFields1336bb0, unk40) == 0x40, "OptionalFields1336bb0::unk40 offset");

// Ends the life of a record of each kind.
void EndFields1336eb0(OptionalFields1336eb0& a_fields, OptionalFields1336bb0& a_moreFields);
