// Source exposure: mixed (community declarations; CrashLogger PDB names; symbol names of sibling builds; sibling sources; the pinned image listing; the sources of the included headers).
// Code origin: original declarations; the inline bodies follow the merged units named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::ClearData (momusdigital/fnv_decomp@2b07cb3e, CC0-1.0, through the merged TESObjectCELL_2b8200.cpp); hkRefPtr::~hkRefPtr (the merged skyrim_shared/extradata/ExtraWaterData_18c3a0.h)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:242
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSTSmartPointer, BSIntrusiveRefCounted: from the included bscore/BSTSmartPointer_73cb60.h, labelled there
// TESDataHandler, g_dataHandler219ded8: from the included skyrim_shared/forms/TESDataHandler_219ded8.h, labelled there
// TESWaterSystem, lastWaterCell, g_waterSystem21a05e8, g_cell31def38: from the included FreeFunction_2c4f10.h, labelled there
// TESObjectLAND, TESChildCell, GetSaveParentCell, BSNavmesh, NavMesh, NavMeshArray, navMeshes, TESRegionList, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views of the classes
// EXTERIOR_DATA, cellX, cellY, maxHeightData, BGSTerrainVisibilityData, lodVisData, worldX, worldY, landHideFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// INTERIOR_DATA, ambient, directional, fogColorNear, fogNear, fogFar, directionalXY, directionalZ, directionalFade, clipDist, fogPower, directionalAmbientLightingColors, fogColorFar, fogClamp, lightFadeStart, lightFadeEnd, lightingTemplateInheritanceFlags, unk5C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colours are plain words here
// BGSDirectionalAmbientLightingColors, specular, fresnelPower: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the six directional colours are one array here
// hkRefPtr, hkRefPtr::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its release is used
// hkReferencedObject::RemoveReference, GrassManager, GrassManager::RemoveCellGrass: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace::ReleaseCell: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb); through the merged TESWorldSpace_30ebe0.h
// ClearAllMeshes, TESRegionList::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by their place in the sibling's body
// EXTERIOR_DATA::Destroy: GUESS(low) STANDIN; the name of the merged TESObjectCELL_2bbc80.h for the deleting destructor of unmapped/support/EXTERIOR_DATA_2d38c0.cpp
// g_grassManager21a05f8: GUESS(low); the name of the merged units
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_73cb60.h"
#include "../forms/TESDataHandler_219ded8.h"
#include "FreeFunction_2c4f10.h"
#include "TESObjectCELL_2d94b0.h"

// A form component has nothing of its own to give up.
inline BaseFormComponent::~BaseFormComponent() {}

// An object of the physics library that counts its holders.
class hkReferencedObject
{
public:
    void RemoveReference();  // callee at 0xaa2770
};

// Holds one reference to an object of the physics library.
template <class T>
class hkRefPtr
{
public:
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

// The ground of an exterior cell.
class TESObjectLAND : public TESForm
{
};

// The part of a navigation mesh that says which cell it belongs to.
class TESChildCell
{
public:
    virtual ~TESChildCell();                     // 00
    virtual TESObjectCELL* GetSaveParentCell();  // 01
};

// A navigation mesh. Partial view up to the count of its holders.
class BSNavmesh : public BSIntrusiveRefCounted
{
public:
    virtual ~BSNavmesh();  // 00
};

// A navigation mesh as a form of the game.
class NavMesh : public TESForm, public TESChildCell, public BSNavmesh
{
};
static_assert(offsetof(NavMesh, _refCount) == 0x30, "NavMesh::_refCount offset");

// noinline: 0x2b7f10 calls these three instantiations out of line. They are recorded functions of their own, in
// leaves/EhBSTArraySmartDtor.cpp, leaves/BSTArrayPtrDtor_01.cpp and bscore/HavokPtr2d1050.cpp. For the first two the template gives the
// recorded function with its exception data. For the third it gives the same code, but the recorded exception data has one unwind state
// more. The recorded unit gets that state from a second loop in its Clear. With that loop in the template 0x2d0fb0 would get one state
// too many, so where the state comes from is open.
extern template BSTArray<BSTSmartPointer<NavMesh>>::~BSTArray();      // callee at 0x2d0f10
extern template BSTArray<NiPointer<TESObjectREFR>>::~BSTArray();      // callee at 0x2d0fb0
extern template BSTArray<hkRefPtr<hkReferencedObject>>::~BSTArray();  // callee at 0x2d1050

// The navigation meshes of a cell.
class NavMeshArray
{
public:
    ~NavMeshArray() { ClearAllMeshes(); }

    void ClearAllMeshes();  // callee at 0x4c20b0

    BSTArray<BSTSmartPointer<NavMesh>> navMeshes;  // 00
};
static_assert(sizeof(NavMeshArray) == 0x18, "NavMeshArray size");

// The regions that a cell lies in.
class TESRegionList
{
public:
    virtual ~TESRegionList();  // 00

    void Clear();  // callee at 0x2554f0
};

class BGSTerrainVisibilityData;

// What the record of an exterior cell says of its place.
struct EXTERIOR_DATA
{
    // The deleting destructor, which the image keeps as a function of its own; bit 0 asks it to release the storage as well.
    // A delete expression would be expanded in the destructor of the cell, where the image calls this function.
    void* Destroy(std::uint32_t a_flags);  // callee at 0x2d38c0

    std::int32_t              cellX;          // 00
    std::int32_t              cellY;          // 04
    char*                     maxHeightData;  // 08
    BGSTerrainVisibilityData* lodVisData;     // 10
    float                     worldX;         // 18
    float                     worldY;         // 1C
    std::uint8_t              landHideFlags;  // 20
};
static_assert(offsetof(EXTERIOR_DATA, landHideFlags) == 0x20, "EXTERIOR_DATA::landHideFlags offset");
static_assert(sizeof(EXTERIOR_DATA) == 0x28, "EXTERIOR_DATA size");

// The light that comes from the six directions. Colours are packed into one word each.
struct BGSDirectionalAmbientLightingColors
{
    std::uint32_t directional[6];  // 00
    std::uint32_t specular;        // 18
    float         fresnelPower;    // 1C
};
static_assert(sizeof(BGSDirectionalAmbientLightingColors) == 0x20, "BGSDirectionalAmbientLightingColors size");

// What the record of an interior cell says of its light.
struct INTERIOR_DATA
{
    std::uint32_t                       ambient;                           // 00
    std::uint32_t                       directional;                       // 04
    std::uint32_t                       fogColorNear;                      // 08
    float                               fogNear;                           // 0C
    float                               fogFar;                            // 10
    std::uint32_t                       directionalXY;                     // 14
    std::uint32_t                       directionalZ;                      // 18
    float                               directionalFade;                   // 1C
    float                               clipDist;                          // 20
    float                               fogPower;                          // 24
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors;  // 28
    std::uint32_t                       fogColorFar;                       // 48
    float                               fogClamp;                          // 4C
    float                               lightFadeStart;                    // 50
    float                               lightFadeEnd;                      // 54
    std::uint32_t                       lightingTemplateInheritanceFlags;  // 58
    std::uint32_t                       unk5C;                             // 5C
};
static_assert(sizeof(INTERIOR_DATA) == 0x60, "INTERIOR_DATA size");

// Plants the grass of the cells.
class GrassManager
{
public:
    void RemoveCellGrass(TESObjectCELL* a_cell);  // callee at 0x2085e0
};

// A world of exterior cells.
class TESWorldSpace : public TESForm
{
public:
    void ReleaseCell(TESObjectCELL* a_cell);  // callee at 0x30ebe0
};

extern GrassManager* g_grassManager21a05f8;  // data at 0x21a05f8

// Forgets what the record of the cell says. Compared as a function of its own in TESObjectCELL_2b8200.cpp; the destructor has it
// expanded in place.
inline void TESObjectCELL::ClearData()
{
    AutoMemContext context(kCellMemoryContext);
    extraList.RemoveNonPersistentCellData();
    if (IsInteriorCell()) {
        delete cellData.interior;
    } else if (cellData.exterior) {
        cellData.exterior->Destroy(1);
    }
    cellData.exterior = nullptr;
    lightingTemplate = nullptr;
}
