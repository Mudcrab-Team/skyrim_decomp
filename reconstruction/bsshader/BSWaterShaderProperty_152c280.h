// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, a_size, a_alignment, a_mem, BSShaderMaterial, BSWaterShaderMaterial, BSShaderProperty, a_stream, a_material, material, BSWaterShaderProperty, waterFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetThreadScrapHeap: CRASHLOGGER_PDB(59818@2026.10.24)
// unk80, a_manager, a_unk, a_heap, unk08, unk38, LoadMaterialBinary, LinkMaterial, a_makeOwn, unk10, operator new, operator delete: GUESS(low)
#pragma once

#include "bssystem/NiStream_ee3980.h"

// A heap for short-lived blocks that belongs to one thread.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
    void  Deallocate(void* a_mem);
};

// The scrap heap of the running thread.
ScrapHeap* GetThreadScrapHeap(MemoryManager& a_manager, std::uint32_t a_unk);  // callee at 0xcdd7e0

class BSShaderMaterial
{
public:
    virtual ~BSShaderMaterial();  // 00

    static void* operator new(std::size_t a_size, ScrapHeap* a_heap) { return a_heap->Allocate(a_size, alignof(void*)); }
    static void  operator delete(void* a_mem, ScrapHeap* a_heap) { a_heap->Deallocate(a_mem); }

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSWaterShaderMaterial : public BSShaderMaterial
{
public:
    BSWaterShaderMaterial();            // callee at 0x155a3a0
    ~BSWaterShaderMaterial() override;  // 00

    std::uint8_t unk38[0x148];  // 38
};
static_assert(sizeof(BSWaterShaderMaterial) == 0x180, "BSWaterShaderMaterial size");

class BSShaderProperty : public NiObject
{
public:
    // Reads the property's own values and those of the material.
    void LoadMaterialBinary(NiStream& a_stream, BSShaderMaterial* a_material);  // callee at 0x14e74e0
    void LinkMaterial(BSShaderMaterial* a_material, bool a_makeOwn);            // callee at 0x14e8000

    std::uint8_t      unk10[0x68];  // 10
    BSShaderMaterial* material;     // 78
    std::uint64_t     unk80;        // 80
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class BSWaterShaderProperty : public BSShaderProperty
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, compared: 0x152c280

    std::uint32_t waterFlags;  // 88
};
