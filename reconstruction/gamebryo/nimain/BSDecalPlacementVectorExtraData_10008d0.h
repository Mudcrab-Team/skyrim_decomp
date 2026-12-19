// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched
// SPDX-License-Identifier: CC0-1.0
// reconstruction/gamebryo/nimain/NiFloatExtraData_f10da0.cpp (allocation through the engine heap, inline constructor)
// BSDecalPlacementVectorExtraData, NiFloatExtraData, NiExtraData, NiObject, NiCloningProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDecalPlacementVectorExtraData::CreateClone, MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFloatExtraData::value: CRASHLOGGER_PDB(59818@2026.10.24)
// BSDecalPlacementVectorExtraData: EXE_RTTI; the vtable the constructor installs names this class
// MemoryManager::GetSingleton, g_memoryManager, g_memoryManagerState, CopyMembers: GUESS(low)
// NiObject::unk08, NiExtraData::unk10, unk20, unk28, unk68, unk70, unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiCloningProcess;

class MemoryManager
{
public:
    // The engine heap, set up on first use.
    static MemoryManager& GetSingleton();

    void EnsureInit(std::uint32_t* a_state);  // external 0xcde810
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // external 0xcde250
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::GetSingleton()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return g_memoryManager;
}

class NiObject
{
public:
    virtual ~NiObject();
    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);

    std::uint8_t unk08[0x8];  // 0x08
};

class NiExtraData : public NiObject
{
public:
    NiExtraData();  // external 0xef9a70

    std::uint8_t unk10[0x8];  // 0x10
};

class NiFloatExtraData : public NiExtraData
{
public:
    NiFloatExtraData() { value = 0.0f; }

    float value;  // 0x18
};

class BSDecalPlacementVectorExtraData : public NiFloatExtraData
{
public:
    // The engine heap; the factory tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::GetSingleton().Allocate(a_size, 0, false);
    }

    // An empty instance: every member starts cleared.
    BSDecalPlacementVectorExtraData() : unk20(0)
    {
        unk78 = 0;
        unk68 = nullptr;
        unk70 = 0;
        for (int i = 0; i < 8; ++i) {
            unk28[i] = 0;
        }
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0x10008d0

    // Copies this object's members into a clone.
    void CopyMembers(BSDecalPlacementVectorExtraData* a_dest, NiCloningProcess& a_cloning);  // external 0x10009b0

    std::uint16_t unk20;      // 0x20
    std::uint64_t unk28[8];   // 0x28
    void* unk68;              // 0x68
    std::uint64_t unk70;      // 0x70
    std::uint32_t unk78;      // 0x78
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk20) == 0x20, "unk20 sits at 0x20");
static_assert(offsetof(BSDecalPlacementVectorExtraData, unk68) == 0x68, "unk68 sits at 0x68");
static_assert(sizeof(BSDecalPlacementVectorExtraData) == 0x80, "the allocation size the factory requests");
