// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace FactBfbMem {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};
struct HeapBase {
    static void* operator new(std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

struct Obj_f69370 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_f69370(bool b, float f, bool c);
};

struct Obj_f7c300 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x60];
    Obj_f7c300(bool b, float f, bool c);
};

struct Obj_f7ca70 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_f7ca70(bool b, float f, bool c);
};

struct Obj_f7d3b0 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x58];
    Obj_f7d3b0(bool b, float f, bool c);
};

struct Obj_f97d90 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x58];
    Obj_f97d90(bool b, float f, bool c);
};

struct Obj_f98040 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_f98040(bool b, float f, bool c);
};

struct Obj_f988d0 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_f988d0(bool b, float f, bool c);
};

struct Obj_fc0c60 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_fc0c60(bool b, float f, bool c);
};

struct Obj_fc1980 : FactBfbMem::HeapBase {
    std::uint8_t unk00[0x50];
    Obj_fc1980(bool b, float f, bool c);
};

struct FactBfb {
    static Obj_f69370* Opf69370(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f7c300* Opf7c300(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f7ca70* Opf7ca70(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f7d3b0* Opf7d3b0(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f97d90* Opf97d90(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f98040* Opf98040(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_f988d0* Opf988d0(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_fc0c60* Opfc0c60(void* a, void* d, bool b, void* e, float f, bool c);
    static Obj_fc1980* Opfc1980(void* a, void* d, bool b, void* e, float f, bool c);
};
