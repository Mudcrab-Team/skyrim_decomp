// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names, also through the included bshavok/hkpShape_c56dc0.h and bshavok/hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; the layout follows CommonLibSSE-NG and the array class follows the hkArray of bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the array destructor in the header follows the hkArray destructor of bshavok/hkReferencedObject_af3a50.h (MIT).
// hkpCompressedMeshShape: EXE_RTTI
// Chunk, BigTriangle, ConvexPiece, offset, vertices, indices, stripLengths, weldingInfo, materialInfo, reference, transformIndex, a, b, c, material, faceVertices, faceOffsets: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image frees one byte for each faceVertices element, so the element type is 8 bits wide here and not 16
// bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask, radius, weldingType, materialType, materials, materials16, materials8, transforms, bigVertices, bigTriangles, chunks, convexPieces, error, bounds, defaultCollisionFilterInfo, meshMaterials, hkpMeshMaterial, materialStriding, numMaterials, namedMaterials: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpNamedMeshMaterial, filterInfo: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; its base class is folded in
// OwningArray_10ab140, _data, _size, _capacityAndFlags: STANDIN GUESS(low); stands for the library's array with its release written out
// kDontDeallocate, kCapacityMask, DestroyElements, FreeElements, a_data, a_count, a_ptr, a_size, i, name: GUESS(low)
// hkpShapeCollection, CollectionType, kCompressedMesh: from bshavok/hkpShape_c56dc0.h, labelled there
// hkVector4, hkQsTransform, hkAabb, hkStringPtr, hkMemoryRouter, FreeBlock: from bshavok/hkReferencedObject_af3a50.h, labelled there
// hkContainerHeapAllocator: from bshavok/hkContainerHeapAllocator.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "bshavok/hkpShape_c56dc0.h"

class hkpMeshMaterial;

// An array that destroys its elements and gives its storage back to the container heap when it goes away.
template <class T>
class OwningArray_10ab140
{
public:
    // Marks storage that the array does not own.
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    // Destroys the elements and frees the storage, unless the array does not own it.
    // force-inline, as the hkArray destructor in bshavok/hkReferencedObject_af3a50.h: Havok marks its small array helpers that way.
    __forceinline ~OwningArray_10ab140()
    {
        DestroyElements(_data, _size);
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeElements(_data, _capacityAndFlags & kCapacityMask);
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    // Destroys a number of elements, the last one first.
    // force-inline, as the destructor above: Havok marks its small array helpers that way.
    static __forceinline void DestroyElements(T* a_data, std::int32_t a_count)
    {
        for (std::int32_t i = a_count - 1; i >= 0; --i) {
            a_data[i].~T();
        }
    }

    // Frees the storage of a number of elements.
    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        hkContainerHeapAllocator::getAllocator().BufFree(a_data, a_count * sizeof(T));
    }

    T*           _data = nullptr;                       // 00
    std::int32_t _size = 0;                             // 08
    std::int32_t _capacityAndFlags = kDontDeallocate;   // 0C
};
static_assert(sizeof(OwningArray_10ab140<std::uint32_t>) == 0x10, "OwningArray_10ab140 size");

// A material with a name.
// RULE-EXCEPTION: R1, partial view: the merged headers with this class (bshavok/bhkCompressedMeshShapeData_10a7210.h,
// bshavok/bhkCompressedMeshShapeData_10a6150.h and bshavok/hkpStorageExtendedMeshShape_c2a550.h) bring an hkArray or an
// hkMemoryRouter of their own beside those of the included header.
struct hkpNamedMeshMaterial
{
    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

    std::uint32_t filterInfo;  // 00
    hkStringPtr   name;        // 08
};
static_assert(sizeof(hkpNamedMeshMaterial) == 0x10, "hkpNamedMeshMaterial size");

// Triangles in chunks, with vertices of 16 bits relative to their chunk.
// RULE-EXCEPTION: R1, the merged headers with this class each describe a part of it, and with arrays that do not release themselves as these do.
class hkpCompressedMeshShape : public hkpShapeCollection
{
public:
    // A part of the mesh made of triangle strips.
    class Chunk
    {
    public:
        // The class allocator each Havok class declares for itself.
        static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

        hkVector4                          offset;          // 00
        OwningArray_10ab140<std::uint16_t> vertices;        // 10
        OwningArray_10ab140<std::uint16_t> indices;         // 20
        OwningArray_10ab140<std::uint16_t> stripLengths;    // 30
        OwningArray_10ab140<std::uint16_t> weldingInfo;     // 40
        std::uint32_t                      materialInfo;    // 50
        std::uint16_t                      reference;       // 54
        std::uint16_t                      transformIndex;  // 56
    };
    static_assert(sizeof(Chunk) == 0x60, "Chunk size");

    // A triangle that is too large for a chunk.
    class BigTriangle
    {
    public:
        std::uint16_t a;               // 00
        std::uint16_t b;               // 02
        std::uint16_t c;               // 04
        std::uint32_t material;        // 08
        std::uint16_t weldingInfo;     // 0C
        std::uint16_t transformIndex;  // 0E
    };
    static_assert(sizeof(BigTriangle) == 0x10, "BigTriangle size");

    // A convex part of the mesh.
    class ConvexPiece
    {
    public:
        // The class allocator each Havok class declares for itself.
        static void operator delete(void* a_ptr, std::size_t a_size) { hkMemoryRouter::FreeBlock(a_ptr, a_size); }

        hkVector4                          offset;          // 00
        OwningArray_10ab140<std::uint16_t> vertices;        // 10
        OwningArray_10ab140<std::uint8_t>  faceVertices;    // 20
        OwningArray_10ab140<std::uint16_t> faceOffsets;     // 30
        std::uint16_t                      reference;       // 40
        std::uint16_t                      transformIndex;  // 42
    };
    static_assert(sizeof(ConvexPiece) == 0x50, "ConvexPiece size");

    hkpCompressedMeshShape();
    // The destructor is implicit: the arrays release themselves, the last one first.
    // It is compared: 0x10ab140.

    std::int32_t                              bitsPerIndex;                // 030
    std::int32_t                              bitsPerWIndex;               // 034
    std::int32_t                              wIndexMask;                  // 038
    std::int32_t                              indexMask;                   // 03C
    float                                     radius;                      // 040
    std::uint8_t                              weldingType;                 // 044
    std::uint8_t                              materialType;                // 045
    OwningArray_10ab140<std::uint32_t>        materials;                   // 048
    OwningArray_10ab140<std::uint16_t>        materials16;                 // 058
    OwningArray_10ab140<std::uint8_t>         materials8;                  // 068
    OwningArray_10ab140<hkQsTransform>        transforms;                  // 078
    OwningArray_10ab140<hkVector4>            bigVertices;                 // 088
    OwningArray_10ab140<BigTriangle>          bigTriangles;                // 098
    OwningArray_10ab140<Chunk>                chunks;                      // 0A8
    OwningArray_10ab140<ConvexPiece>          convexPieces;                // 0B8
    float                                     error;                       // 0C8
    hkAabb                                    bounds;                      // 0D0
    std::uint32_t                             defaultCollisionFilterInfo;  // 0F0
    hkpMeshMaterial*                          meshMaterials;               // 0F8
    std::uint16_t                             materialStriding;            // 100
    std::uint16_t                             numMaterials;                // 102
    OwningArray_10ab140<hkpNamedMeshMaterial> namedMaterials;              // 108
};
static_assert(offsetof(hkpCompressedMeshShape, materials) == 0x48, "hkpCompressedMeshShape::materials offset");
static_assert(offsetof(hkpCompressedMeshShape, chunks) == 0xA8, "hkpCompressedMeshShape::chunks offset");
static_assert(offsetof(hkpCompressedMeshShape, namedMaterials) == 0x108, "hkpCompressedMeshShape::namedMaterials offset");
static_assert(sizeof(hkpCompressedMeshShape) == 0x120, "hkpCompressedMeshShape size");
