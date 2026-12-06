// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Alloc_ce26c0 {
    bool Allocate(std::uint32_t a, std::uint32_t b, std::uint32_t c);
};

struct Functor_8_ce26c0 {
    std::uint8_t pad[0x8];
    Alloc_ce26c0* alloc;
    bool Op17e410(std::uint32_t a, std::uint32_t b);
    bool Op19c610(std::uint32_t a, std::uint32_t b);
    bool Op1de560(std::uint32_t a, std::uint32_t b);
    bool Op20b8b0(std::uint32_t a, std::uint32_t b);
    bool Op32ca70(std::uint32_t a, std::uint32_t b);
    bool Op4390a0(std::uint32_t a, std::uint32_t b);
    bool Op4e9f30(std::uint32_t a, std::uint32_t b);
    bool Op4e9f40(std::uint32_t a, std::uint32_t b);
    bool Op4f3af0(std::uint32_t a, std::uint32_t b);
    bool Op524540(std::uint32_t a, std::uint32_t b);
    bool Op551c40(std::uint32_t a, std::uint32_t b);
    bool Op6bd510(std::uint32_t a, std::uint32_t b);
    bool Op7a2560(std::uint32_t a, std::uint32_t b);
    bool Op7a2570(std::uint32_t a, std::uint32_t b);
    bool Op7a2580(std::uint32_t a, std::uint32_t b);
    bool Op7a2590(std::uint32_t a, std::uint32_t b);
    bool Op7dc750(std::uint32_t a, std::uint32_t b);
    bool Op7dcfe0(std::uint32_t a, std::uint32_t b);
    bool Op82bb80(std::uint32_t a, std::uint32_t b);
    bool Op8fc7f0(std::uint32_t a, std::uint32_t b);
    bool Op91ec00(std::uint32_t a, std::uint32_t b);
    bool Op93f8b0(std::uint32_t a, std::uint32_t b);
    bool Op956970(std::uint32_t a, std::uint32_t b);
    bool Op11c9b50(std::uint32_t a, std::uint32_t b);
    bool Op1226ec0(std::uint32_t a, std::uint32_t b);
    bool Op123e6a0(std::uint32_t a, std::uint32_t b);
};

struct SmallAllocFunctorFwd {};
