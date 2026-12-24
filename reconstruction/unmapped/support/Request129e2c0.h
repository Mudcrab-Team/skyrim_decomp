// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MissingValue129e2c0, OptionalValue129e2c0, Get, Reset, value, hasValue: GUESS(low) STANDIN
// Request129e2c0, unk00, unk08, unk10, unk20, unk30, unk40, unk148, unk158, buffer: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "Buffer126dff0.h"

// Guess: thrown when a value is asked for that is not there.
struct MissingValue129e2c0
{
};

// A value that may be missing: room for it, and the flag that says whether it is there.
template <class T>
class OptionalValue129e2c0
{
public:
    ~OptionalValue129e2c0() { Reset(); }

    // The value; it must be there.
    const T& Get() const
    {
        if (!hasValue) {
            throw MissingValue129e2c0();
        }
        return value;
    }

    // Drops the value, if there is one.
    void Reset()
    {
        if (hasValue) {
            Get().~T();
            hasValue = false;
        }
    }

private:
    union
    {
        T value;
    };
    bool hasValue;
};
static_assert(sizeof(OptionalValue129e2c0<std::int32_t>) == 0x08, "optional number size");
static_assert(sizeof(OptionalValue129e2c0<std::int64_t>) == 0x10, "optional large number size");

// The settings of a request; each of the optional ones may be left out.
struct Request129e2c0
{
    ~Request129e2c0();  // compared: 0x129e2c0

    OptionalValue129e2c0<std::int32_t> unk00;   // 000
    OptionalValue129e2c0<std::int32_t> unk08;   // 008
    OptionalValue129e2c0<std::int64_t> unk10;   // 010
    OptionalValue129e2c0<std::int64_t> unk20;   // 020
    OptionalValue129e2c0<std::int64_t> unk30;   // 030
    std::uint8_t unk40[0x108];                  // 040
    OptionalValue129e2c0<std::int64_t> unk148;  // 148
    std::uint8_t unk158[0x10];                  // 158
    Buffer126dff0 buffer;                       // 168
};
static_assert(offsetof(Request129e2c0, unk148) == 0x148, "last optional offset");
static_assert(offsetof(Request129e2c0, buffer) == 0x168, "buffer offset");
