// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSShaderResourceManager: CRASHLOGGER_PDB(59818@2026.10.24)
// Function15821c0, ForwardTarget1017EE0, kUnusedArg: GUESS(low)
#pragma once

#include <cstdint>

constexpr std::uint64_t kUnusedArg = 0;

void ForwardTarget1017EE0(
    std::uint32_t a_first,
    std::uint32_t a_second,
    std::uint64_t a_third,
    std::uint64_t a_fourth,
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
    void Function15821c0(
        std::uint32_t a_ident,
        std::uint32_t a_kind,
        std::uint64_t a_valA,
        std::uint64_t a_valB,
        std::uint64_t a_valC,
        std::uint64_t a_valD,
        std::uint64_t a_valE);
};
