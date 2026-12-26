// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: adapted from this project's reconstruction of 0xefd000 (gamebryo/nimain/BSDynamicTriShape_efd000.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDynamicLines, BSLines: EXE_RTTI
// BSGeometry::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, rendererData, type, a_cloning, NiObject::CreateClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// dynamicData, vertexCount, GeometryRenderer331d7c0, g_geometryRenderer331d7c0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, AddRefRendererData, ReleaseRendererData, a_rendererData, a_dest, a_size: GUESS(low)
// ResizeDynamicData, operator new, kCloneContext, kGeometryTypeDynamicLines, unrecovered10, unrecovered140, unrecovered151, lineCount, unk15C, dynamicDataSize, unk164, unk168: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bscore/Unlockeac790.h"
#include "bscore/Unlockeaca30.h"
#include "gamebryo/nimain/NiObject.h"

// The renderer-side owner of geometry buffers, seen only up to the two slots used here.
class GeometryRenderer331d7c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddRefRendererData(void* a_rendererData);
    virtual void ReleaseRendererData(void* a_rendererData);
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

// The classes between this one and NiObject are left out: nothing here needs them.
class BSGeometry : public NiObject
{
public:
    void CopyMembers(BSGeometry* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unrecovered10[0x128];  // 010
    void*        rendererData;          // 138
    std::uint8_t unrecovered140[0x10];  // 140
    std::uint8_t type;                  // 150
    std::uint8_t unrecovered151[0x07];  // 151
};
static_assert(offsetof(BSGeometry, rendererData) == 0x138, "BSGeometry rendererData offset");

class BSLines : public BSGeometry
{
public:
    BSLines();

    std::uint16_t lineCount;    // 158
    std::uint16_t vertexCount;  // 15A
    std::uint32_t unk15C;       // 15C
};
static_assert(sizeof(BSLines) == 0x160, "BSLines size");

// Lines whose vertices change at run time.
class BSDynamicLines : public BSLines
{
public:
    static constexpr std::uint32_t kCloneContext = 0x3D;
    static constexpr std::uint8_t  kGeometryTypeDynamicLines = 13;

    // Takes the object's memory from the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Starts with no vertex data, marked as dynamic lines.
    BSDynamicLines() :
        BSLines(),
        dynamicDataSize(0),
        unk164(0),
        unk168(0),
        dynamicData(nullptr)
    {
        type = kGeometryTypeDynamicLines;
    }

    // Replaces the vertex block when the wanted size differs from the current one, and records the size.
    void ResizeDynamicData(std::uint32_t a_size)
    {
        if (a_size != dynamicDataSize) {
            Unlockeaca30::Functioneaca30(dynamicData);
            dynamicData = Unlockeac790::Functioneac790(a_size);
        }
        dynamicDataSize = a_size;
    }

    // Sizes the vertex block like the source's and copies the source's vertex data into it.
    void CopyDynamicData(const BSDynamicLines& a_source)
    {
        ResizeDynamicData(a_source.dynamicDataSize);
        memcpy_s(dynamicData, a_source.dynamicDataSize, a_source.dynamicData, a_source.dynamicDataSize);
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0x1570d50

    std::uint32_t dynamicDataSize;  // 160
    std::uint32_t unk164;           // 164
    std::uint32_t unk168;           // 168
    void*         dynamicData;      // 170
};
static_assert(sizeof(BSDynamicLines) == 0x178, "BSDynamicLines size");
