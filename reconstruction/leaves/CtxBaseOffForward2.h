// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Ctx_120 {
    std::uint8_t* base;
    std::uint8_t pad[0x118];
    std::uint32_t off;
};

void Target_8c85a0(void* p);
void Target_8c7be0(void* p);
void Target_8d3e80(void* p);
void Target_8d3930(void* p);

struct CtxBaseOffForward2 {
    static void Op8d0950(void* unused, Ctx_120* ctx);
    static void Op8d0960(void* unused, Ctx_120* ctx);
    static void Op8d7b20(void* unused, Ctx_120* ctx);
    static void Op8d7b30(void* unused, Ctx_120* ctx);
};
