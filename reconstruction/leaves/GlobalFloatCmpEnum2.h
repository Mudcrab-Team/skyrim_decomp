// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

extern float Flt_20a2aa0;

struct Obj_38 {
    std::uint8_t pad[0x38];
    float val;
    std::uint32_t Op847db0();
    std::uint32_t Op8480c0();
    std::uint32_t Op848360();
    std::uint32_t Op848670();
    std::uint32_t Op8488e0();
};

struct GlobalFloatCmpEnum2 {};
