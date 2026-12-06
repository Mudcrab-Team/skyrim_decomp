// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemCtx;

struct ScopedCtx_147420 {
    std::uint32_t prev;
    ScopedCtx_147420(std::uint32_t tag) { prev = g_tlsMemCtx; g_tlsMemCtx = tag; }
    ~ScopedCtx_147420() { g_tlsMemCtx = prev; }
};

struct Mem_20d150 {
    void Call(void* a);
};

struct Mem_eb1120 {
    void Call(void* a);
};

struct Mem_4c0480 {
    void Call(void* a);
};

struct Mem_14cb210 {
    void Call(void* a);
};

struct Mem_14cdb90 {
    void Call(void* a);
};

struct Host_190aa0 {
    std::uint8_t unk00[0x8];
    Mem_20d150 m;
    void Op190aa0(void* a);
};

struct Host_1d1e80 {
    std::uint8_t unk00[0x8];
    Mem_eb1120 m;
    void Op1d1e80(void* a);
};

struct Host_1d92f0 {
    std::uint8_t unk00[0x10];
    Mem_eb1120 m;
    void Op1d92f0(void* a);
};

struct Host_1ead10 {
    std::uint8_t unk00[0x8];
    Mem_eb1120 m;
    void Op1ead10(void* a);
};

struct Host_1ee380 {
    std::uint8_t unk00[0x8];
    Mem_eb1120 m;
    void Op1ee380(void* a);
};

struct Host_1f3420 {
    std::uint8_t unk00[0x8];
    Mem_eb1120 m;
    void Op1f3420(void* a);
};

struct Host_36dd20 {
    std::uint8_t unk00[0x8];
    Mem_20d150 m;
    void Op36dd20(void* a);
};

struct Host_11df430 {
    std::uint8_t unk00[0x40];
    Mem_4c0480 m;
    void Op11df430(void* a);
};

struct Host_14b4d10 {
    std::uint8_t unk00[0x28];
    Mem_14cb210 m;
    void Op14b4d10(void* a);
};

struct Host_14b4d70 {
    std::uint8_t unk00[0x28];
    Mem_14cdb90 m;
    void Op14b4d70(void* a);
};

struct ScopedMemberCall {};
