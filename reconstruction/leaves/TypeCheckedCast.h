// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

std::uint32_t GetType_861130(void* self);
std::uint32_t GetType_89d9c0(void* self);

struct TypeCheckedCast {
    static void* Op88acc0(char* self, std::uint32_t expected);
    static void* Op88ad10(char* self, std::uint32_t expected);
    static void* Op88fbb0(char* self, std::uint32_t expected);
    static void* Op895690(char* self, std::uint32_t expected);
    static void* Op896390(char* self, std::uint32_t expected);
    static void* Op8a28e0(char* self, std::uint32_t expected);
    static void* Op8a3560(char* self, std::uint32_t expected);
    static void* Op8be180(char* self, std::uint32_t expected);
    static void* Op8bef90(char* self, std::uint32_t expected);
    static void* Op8ca440(char* self, std::uint32_t expected);
    static void* Op8cb0e0(char* self, std::uint32_t expected);
    static void* Op8d2770(char* self, std::uint32_t expected);
    static void* Op8e8560(char* self, std::uint32_t expected);
};
