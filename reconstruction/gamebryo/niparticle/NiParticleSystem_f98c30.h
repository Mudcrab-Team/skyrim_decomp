// Source exposure: mixed (the pinned image listing; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiParticles, NiTListItem, modifierList, head, tail, allocator, size, unk180, unk184, unk188, lastUpdate, resetSystem, dynamicBounds, isWorldspace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiParticleSystem::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CopyMembers: GUESS(low)
// MemoryManager, Allocate, g_memoryManager369a810, g_memoryManagerState369ac98, InitNiMemoryManager: GUESS(low); the engine heap singleton, its init guard and its allocation call
#pragma once

#include <cstdint>
#include <cstddef>

// NiParticles: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its constructor, destructor and size
class NiParticles
{
public:
    NiParticles();
    virtual ~NiParticles();

    std::uint8_t pad008[0x160];  // 008
};
static_assert(sizeof(NiParticles) == 0x168, "NiParticles size");

template <class T>
class NiTListItem;

// NiTPointerList: STANDIN GUESS(low); NiTListBase members flattened
template <class T>
class NiTPointerList
{
public:
    struct AntiBloatAllocator
    {
        std::uint32_t size;  // 00
    };

    // the image clears the count before the two list pointers
    NiTPointerList() { allocator.size = 0; head = nullptr; tail = nullptr; }

    NiTListItem<T>*    head;       // 00
    NiTListItem<T>*    tail;       // 08
    AntiBloatAllocator allocator;  // 10
};

class NiPSysModifier;
class NiObject;
class NiCloningProcess;

class MemoryManager
{
public:
    void* Allocate(std::uint32_t byteCount, std::int32_t alignment, bool alignmentRequired);
};

extern MemoryManager   g_memoryManager369a810;
extern std::uint32_t   g_memoryManagerState369ac98;
void InitNiMemoryManager(MemoryManager* manager, std::uint32_t* state);

class NiParticleSystem : public NiParticles
{
public:
    NiParticleSystem();
    virtual ~NiParticleSystem() override;

    // Gamebryo objects come from the engine heap rather than the C runtime's.
    static void* operator new(std::size_t byteCount) throw()
    {
        if (g_memoryManagerState369ac98 != 2) {
            InitNiMemoryManager(&g_memoryManager369a810, &g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(byteCount), 0, false);
    }

    virtual NiObject* CreateClone(NiCloningProcess& a_cloning);
    void CopyMembers(NiParticleSystem* a_target, NiCloningProcess& a_cloning);

    NiTPointerList<NiPSysModifier*> modifierList;   // 168
    float                           unk180;         // 180
    float                           unk184;         // 184
    float                           unk188;         // 188
    float                           lastUpdate;     // 18C
    bool                            resetSystem;    // 190
    bool                            dynamicBounds;  // 191
    bool                            isWorldspace;   // 192
};
static_assert(offsetof(NiParticleSystem, isWorldspace) == 0x192, "isWorldspace offset");
static_assert(sizeof(NiParticleSystem) == 0x198, "NiParticleSystem size");
