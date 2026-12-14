// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager, Function1582570: GUESS(low)
// ForwardTarget10187B0, kUnusedArg1582570: GUESS(low)
#pragma once

#include <cstdint>

// Stands for a worker parameter that the wrapper leaves empty.
constexpr std::uint64_t kUnusedArg1582570 = 0;

// Worker with a long parameter list; the wrapper fills most of it with zeros.
std::uintptr_t ForwardTarget10187B0(
    std::uint32_t a_first,
    std::uint32_t a_second,
    void* a_third,
    void* a_fourth,
    std::uint64_t a_fifth,
    std::uint64_t a_sixth,
    std::uint64_t a_zero1,
    std::uint64_t a_zero2,
    std::uint64_t a_zero3,
    std::uint64_t a_zero4,
    std::uint64_t a_eleventh,
    std::uint64_t a_zero5,
    std::uint64_t a_zero6,
    std::uint64_t a_zero7,
    std::uint64_t a_zero8,
    std::uint64_t a_zero9);

class BSShaderResourceManager
{
public:
    std::uintptr_t Function1582570(
        std::uint32_t a_arg2,
        std::uint32_t a_arg3,
        void* a_arg4,
        std::uint64_t a_arg5,
        std::uint64_t a_arg6,
        std::uint64_t a_arg7,
        void* a_arg8);  // compared: 0x1582570
};
