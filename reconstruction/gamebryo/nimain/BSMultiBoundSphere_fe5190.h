// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSMultiBoundSphere::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, g_memoryManager, g_memoryManagerGuard, MemoryManager::EnsureInit, MemoryManager::Allocate: GUESS(low) STANDIN
// BSMultiBoundShape, CopyMembers, center, radius: GUESS(low); slots and members read from the pinned image listing
// Slot01 to Slot44: GUESS(low); placeholders so the compared virtual lands on slot 45
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;
class NiCloningProcess;

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* a_guard);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class BSMultiBoundShape
{
public:
    BSMultiBoundShape();
    virtual ~BSMultiBoundShape();

    void CopyMembers(BSMultiBoundShape* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t  unk08[0x08];  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundSphere : public BSMultiBoundShape
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    BSMultiBoundSphere() : BSMultiBoundShape()
    {
        center.x = 0.0f;
        center.y = 0.0f;
        center.z = 0.0f;
    }
    ~BSMultiBoundSphere() override;

    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot45(NiPoint3* a_center);  // 2D

    BSMultiBoundSphere* CreateClone(NiCloningProcess& a_cloning);

    NiPoint3 center;  // 18
    float    radius;  // 24
};
static_assert(sizeof(BSMultiBoundSphere) == 0x28, "BSMultiBoundSphere size");
