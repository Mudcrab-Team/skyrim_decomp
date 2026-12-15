// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// BSParentVelocityModifier, BSParentVelocityModifier::CreateClone_140D63190, NiPSysModifier, NiPSysModifier::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCloningProcess, BSParentVelocityModifier::unk38, MemoryManager10017c0, MemoryManager10017c0::EnsureInit, MemoryManager10017c0::Allocate, g_memoryManager10017c0, g_memoryInitState10017c0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>
#include <cstddef>

class NiCloningProcess;

// The game memory manager, set up on first use.
class MemoryManager10017c0
{
public:
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::uint32_t a_size, void* a_alignment, void* a_alignedBlock);
};

extern MemoryManager10017c0 g_memoryManager10017c0;
extern std::uint32_t        g_memoryInitState10017c0;


class NiPSysModifier
{
public:
    // Copies the shared modifier fields into a_clone while cloning into a_process.
    void CopyMembers(NiPSysModifier* a_clone, NiCloningProcess* a_process);

    // 00
    std::uint8_t unknown00[0x30];
};

class BSParentVelocityModifier : public NiPSysModifier
{
public:
    BSParentVelocityModifier();
    BSParentVelocityModifier* CreateClone_140D63190(NiCloningProcess* a_process);

    // Allocated from the game heap.
    static void* operator new(std::size_t a_bytes)
    {
        if (g_memoryInitState10017c0 != 2) {
            g_memoryManager10017c0.EnsureInit(&g_memoryInitState10017c0);
        }
        return g_memoryManager10017c0.Allocate(static_cast<std::uint32_t>(a_bytes), nullptr, nullptr);
    }

    // 30
    std::uint8_t unknown30[8];
    // 38
    std::uint32_t unk38;
    // 3C
    std::uint8_t unknown3C[0x1C];
};
static_assert(sizeof(BSParentVelocityModifier) == 0x58, "BSParentVelocityModifier size");
