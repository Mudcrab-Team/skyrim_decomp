// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxShapeBase, edgeBounds, GFxShapeNoStyles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMeshCache, RemoveShape, GFxShapeExtraData, meshes, GFxPathAllocator, Page, next, Clear, first, last, used, pageSize, allocator: GUESS(low)
// GFxShapeBase and GFxShapeNoStyles declare only the destructor of their virtual tables. The community headers keep unk38 in the base; here the compared constructor sets it after the base.
#pragma once

#include "GPtr.h"
#include "GRectF.h"

class GFxShapeBase;

// Keeps the meshes of the shapes that were drawn lately. Only one function of it is declared.
class GFxMeshCache
{
public:
    void RemoveShape(GFxShapeBase* a_shape);  // callee at 0xdf1ac0
};

// Belongs to one shape; what it holds is not known. Partial virtual table.
class GFxShapeExtraData : public GNewOverrideBase
{
public:
    virtual ~GFxShapeExtraData();  // 00
};

// What every kind of shape keeps: its bounds and the meshes that were made from it. Partial virtual table.
class GFxShapeBase : public GNewOverrideBase
{
public:
    GFxShapeBase() : unk18(1), meshes(nullptr), unk28(nullptr), unk30(nullptr)
    {
        // NOTE: original quirk: the bounds, which start as zeros, are cleared a second time.
        edgeBounds.SetRect(0.0f, 0.0f, 0.0f, 0.0f);
    }
    virtual ~GFxShapeBase()  // 00
    {
        GFxMeshCache* cache = meshes;
        if (cache) {
            cache->RemoveShape(this);
        }
        meshes = nullptr;
        delete unk30;
        unk30 = nullptr;
    }

    GRectF       edgeBounds;  // 08
    std::int32_t unk18;       // 18
    // volatile: guess: another thread replaces the meshes; the original reads the member once and tests the copy
    GFxMeshCache* volatile meshes;  // 20
    void*              unk28;       // 28
    GFxShapeExtraData* unk30;       // 30
};
static_assert(sizeof(GFxShapeBase) == 0x38, "GFxShapeBase size");

// Sets aside room for the paths of a shape; the pages form a list.
class GFxPathAllocator
{
public:
    struct Page
    {
        Page* next;  // 00
    };

    explicit GFxPathAllocator(std::uint16_t a_pageSize) : first(nullptr), last(nullptr), used(0), pageSize(a_pageSize) {}
    ~GFxPathAllocator() { Clear(); }

    void Clear()
    {
        Page* page = first;
        while (page) {
            Page* next = page->next;
            g_globalHeap->Free(page);
            page = next;
        }
        first = nullptr;
        last = nullptr;
        used = 0;
    }

    Page*         first;     // 00
    Page*         last;      // 08
    std::uint16_t used;      // 10
    std::uint16_t pageSize;  // 12
};
static_assert(sizeof(GFxPathAllocator) == 0x18, "GFxPathAllocator size");

// A shape that has an outline but no styles of its own, such as a letter. Partial virtual table.
class GFxShapeNoStyles : public GFxShapeBase
{
public:
    explicit GFxShapeNoStyles(std::uint16_t a_pageSize);  // compared: 0xe24970
    // The compiler writes the destructor, which gives the pages back. 00, compared: 0xe25450

    std::uint16_t    unk38;      // 38
    GFxPathAllocator allocator;  // 40
    void*            unk58;      // 58
    void*            unk60;      // 60
    std::uint16_t    unk68;      // 68
};
static_assert(sizeof(GFxShapeNoStyles) == 0x70, "GFxShapeNoStyles size");
