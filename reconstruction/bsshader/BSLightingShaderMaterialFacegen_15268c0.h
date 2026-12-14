// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialFacegen, BSLightingShaderMaterial, BSLightingShaderMaterialBase, BSShaderMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSLightingShaderMaterialFacegen::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, g_memoryManager, g_memoryManagerGuard, InitMemoryManager, Allocate: GUESS(low); the allocator object and its once-init guard
// fieldA0, fieldA8, fieldB0: GUESS(low); members zeroed by the constructor
// operator new: GUESS(low); the class allocates from the engine heap when created
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::int32_t g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();       // 00
    virtual BSShaderMaterial* Create(); // 01

    std::uint8_t unk08[0x30]; // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    BSLightingShaderMaterialBase();
    ~BSLightingShaderMaterialBase() override;

    std::uint8_t unk38[0x68]; // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterial : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterial();
    virtual ~BSLightingShaderMaterial();
};
static_assert(sizeof(BSLightingShaderMaterial) == 0xA0, "BSLightingShaderMaterial size");

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterial
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerGuard != 2) {
            InitMemoryManager(&g_memoryManager, &g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(static_cast<std::uint32_t>(a_size), 0, false);
    }

    BSLightingShaderMaterialFacegen();
    BSShaderMaterial* Create() override; // 01

    std::uint64_t fieldA0; // A0
    std::uint64_t fieldA8; // A8
    std::uint64_t fieldB0; // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen size");
static_assert(offsetof(BSLightingShaderMaterialFacegen, fieldA0) == 0xA0, "fieldA0 offset");
