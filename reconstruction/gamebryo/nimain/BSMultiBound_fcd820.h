// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSMultiBound, MemoryManager, EnsureInit, Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfcd820, memoryManagerState, memoryManagerInstance, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager {
    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool alignReq);
};

extern std::uint32_t memoryManagerState;
extern MemoryManager memoryManagerInstance;

class BSMultiBound {
public:
    BSMultiBound();

    static void* operator new(std::size_t size)
    {
        if (memoryManagerState != 2u) {
            memoryManagerInstance.EnsureInit(&memoryManagerState);
        }
        return memoryManagerInstance.Allocate(size, 0u, false);
    }

    static BSMultiBound* Functionfcd820();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");
