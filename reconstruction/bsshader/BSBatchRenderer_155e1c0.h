// Source exposure: mixed (local pinned-image analysis and community-generated names and layouts).
// Code origin: reconstructed from local observations with adapted sibling helpers declared in .cpp.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386
// SPDX-License-Identifier: CC0-1.0
// BSBatchRenderer, GeometryGroup, ClearAllRenderPasses, renderPass, renderPassMap, activePassIndexList, currentFirstPass, autoClearPasses, geometryGroups, alphaGroup, flags, batchRenderer, unk100, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// RenderPassArrayAllocator, RenderPassArrayBase, RenderPassArray, RenderPassMap, PassIndexNode, MemoryManager, EnsureInitialized, Allocate, g_memoryContext_tls_0x768, g_memoryManagerState, g_memoryManagerInstance, g_scatterSentinel, previous, passCount, passListHead, passListTail, unk18, unk20, data, capacity, size, freeCount, sentinel, entries, pass, next, unk28, unk34, unk40, unrecovered50, unkF8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager {
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool alignReq);
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
extern std::uint32_t g_memoryManagerState;
extern MemoryManager g_memoryManagerInstance;
extern std::uint8_t g_scatterSentinel;

struct RenderPassArrayAllocator {
    RenderPassArrayAllocator();
    ~RenderPassArrayAllocator();

    void* data;
    std::uint32_t capacity;
};

struct RenderPassArrayBase {
    RenderPassArrayBase();
    ~RenderPassArrayBase();

    std::uint32_t size;
};

struct RenderPassArray : RenderPassArrayAllocator, RenderPassArrayBase {
    RenderPassArray() = default;
    ~RenderPassArray();
};
static_assert(sizeof(RenderPassArray) == 0x18, "RenderPassArray size");

struct RenderPassMap {
    RenderPassMap()
        : capacity(0), freeCount(0), unk34(0), sentinel(&g_scatterSentinel), entries(nullptr)
    {}
    ~RenderPassMap();

    std::uint64_t unk20;
    std::uint32_t unk28;
    std::uint32_t capacity;
    std::uint32_t freeCount;
    std::uint32_t unk34;
    void* sentinel;
    std::uint64_t unk40;
    void* entries;
};
static_assert(sizeof(RenderPassMap) == 0x30, "RenderPassMap size");

struct PassIndexNode {
    PassIndexNode() : pass(0), next(nullptr) {}
    ~PassIndexNode();

    std::uint32_t pass;
    PassIndexNode* next;
};
static_assert(sizeof(PassIndexNode) == 0x10, "PassIndexNode size");

struct GeometryGroup {
    static void* operator new(std::size_t size) throw()
    {
        if (g_memoryManagerState != 2u) {
            g_memoryManagerInstance.EnsureInitialized(&g_memoryManagerState);
        }
        return g_memoryManagerInstance.Allocate(size, 0u, false);
    }

    GeometryGroup()
        : passListHead(nullptr), passListTail(nullptr), unk18(nullptr), flags(0)
    {
        batchRenderer = nullptr;
        passCount = 0;
    }

    void* batchRenderer;
    void* passListHead;
    void* passListTail;
    void* unk18;
    std::uint32_t unk20;
    std::uint16_t passCount;
    std::uint8_t flags;
};
static_assert(offsetof(GeometryGroup, passCount) == 0x24, "passCount offset");
static_assert(offsetof(GeometryGroup, flags) == 0x26, "flags offset");
static_assert(sizeof(GeometryGroup) == 0x28, "GeometryGroup size");

class BSBatchRenderer {
public:
    explicit BSBatchRenderer(std::uint32_t maxPass);
    virtual ~BSBatchRenderer();

    void ClearAllRenderPasses(bool clearGeometryGroups);

    RenderPassArray renderPass;
    RenderPassMap renderPassMap;
    std::uint64_t unrecovered50;
    PassIndexNode activePassIndexList;
    std::uint32_t currentFirstPass;
    bool autoClearPasses;
    GeometryGroup* geometryGroups[16];
    GeometryGroup* alphaGroup;
    void* unkF8;
    void* unk100;
};
static_assert(offsetof(BSBatchRenderer, renderPass) == 0x08, "renderPass offset");
static_assert(offsetof(BSBatchRenderer, renderPassMap) == 0x20, "renderPassMap offset");
static_assert(offsetof(BSBatchRenderer, activePassIndexList) == 0x58, "activePassIndexList offset");
static_assert(offsetof(BSBatchRenderer, currentFirstPass) == 0x68, "currentFirstPass offset");
static_assert(offsetof(BSBatchRenderer, autoClearPasses) == 0x6C, "autoClearPasses offset");
static_assert(offsetof(BSBatchRenderer, geometryGroups) == 0x70, "geometryGroups offset");
static_assert(offsetof(BSBatchRenderer, alphaGroup) == 0xF0, "alphaGroup offset");
static_assert(offsetof(BSBatchRenderer, unkF8) == 0xF8, "unkF8 offset");
static_assert(offsetof(BSBatchRenderer, unk100) == 0x100, "unk100 offset");
