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

namespace ScopedScrapDtorMem {
struct ScrapHeap {
    void Deallocate(void* ptr);
};
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    ScrapHeap* GetThreadScrapHeap(bool unk);
};
}

struct ScopedCtx_147420 {
    std::uint32_t prev;
    ScopedCtx_147420(std::uint32_t tag) { prev = g_tlsMemCtx; g_tlsMemCtx = tag; }
    ~ScopedCtx_147420() { g_tlsMemCtx = prev; }
};

struct ScrapElem {
    virtual ~ScrapElem();
};

struct Holder_18 {
    std::uint8_t unk00[0x18];
    std::uint8_t* buf;
    void Op108fb90(bool doFree);
    void Op1090540(bool doFree);
    void Op1092f20(bool doFree);
    void Op10a0160(bool doFree);
    void Op10b60d0(bool doFree);
    void Op10b6b70(bool doFree);
    void Op10b7460(bool doFree);
    void Op10b7d40(bool doFree);
    void Op10b8a30(bool doFree);
    void Op10b9b00(bool doFree);
    void Op10ba660(bool doFree);
    void Op10baf70(bool doFree);
    void Op10bbab0(bool doFree);
    void Op10bc430(bool doFree);
    void Op10c3a70(bool doFree);
    void Op1103dc0(bool doFree);
};

struct ScopedScrapDtor {};
