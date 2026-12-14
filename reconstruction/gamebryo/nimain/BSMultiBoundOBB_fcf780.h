// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bases and member names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB, BSMultiBoundOBB::Functionfcf780: EXE_RTTI
// NiObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundShape, BSMultiBoundAABB, BSMultiBoundShape::unk10, BSMultiBoundAABB::unknown18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSMultiBoundAABB::operator new, unknown40, unknown64, unknown65, g_memoryManagerState369ac98, MemoryManager, g_memoryManager369a810, InitHeap_cde810, AllocateFromHeap_cde250: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;
void  InitHeap_cde810(void* a_heap, std::uint32_t* a_guard);
void* AllocateFromHeap_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_alignment, bool a_alignRequired);

class BSMultiBoundShape : public NiObject
{
public:
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "multi-bound shape base size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    // Instances come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitHeap_cde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return AllocateFromHeap_cde250(&g_memoryManager369a810, a_size, 0u, false);
    }

    BSMultiBoundAABB();

    std::uint8_t unknown18[0x28];  // 18
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "axis-aligned bound size");

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    BSMultiBoundOBB() : unknown64(true) {}

    static BSMultiBoundOBB* Functionfcf780();

    std::uint8_t unknown40[0x24];  // 40
    bool unknown64;                // 64
    std::uint8_t unknown65[0x3];   // 65
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "oriented bound size");
static_assert(offsetof(BSMultiBoundOBB, unknown64) == 0x64, "oriented bound flag offset");
