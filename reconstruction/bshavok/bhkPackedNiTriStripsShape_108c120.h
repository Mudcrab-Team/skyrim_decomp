// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community headers, 2013 map names, CrashLogger PDB names and sibling hints through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkPackedNiTriStripsShape_108c120: STANDIN EXE_RTTI; the merged bhkPackedNiTriStripsShape with the override of this slot
// bhkPackedMeshCinfo_108c120, MeshReference_108c120, Reset, SetUnitScale, object, materialID, mesh, radius, scale, unk04, unk14, previous, count: GUESS(low); the settings record, whose fields are those of Dest1086d10
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../unmapped/support/FreeFunction_1086d10.h"
#include "Unlock1082fb0.h"
#include "bhkCapsuleShape_1088490.h"

// Four ones.
extern const __m128 g_unitScale_1829440;  // data: 0x1829440

// Holds one reference to a counted object.
class MeshReference_108c120
{
public:
    // Starts empty.
    MeshReference_108c120() : object(nullptr) {}
    ~MeshReference_108c120();  // callee at 0x10870c0

    // Gives the held reference back.
    void Reset()
    {
        RefObject1086d10* const previous = object;
        if (previous) {
            object = nullptr;
            // Drops the reference atomically; the last holder destroys the object.
            const long count = _InterlockedDecrement(&previous->refCount);
            if (count == 0) {
                previous->Release();
            }
        }
    }

    RefObject1086d10* object;  // 00
};

// What the shape keeps of its mesh while it has no Havok shape.
struct bhkPackedMeshCinfo_108c120 : public bhkCinfo
{
    bhkPackedMeshCinfo_108c120() : materialID(0), radius(0.0f)
    {
        mesh.Reset();
        SetUnitScale();
    }

    // Builds the record in storage the caller provides.
    // noexcept: the original tests the storage before it builds the record, which a throwing form would not do.
    static void* operator new(std::size_t, void* a_storage) noexcept { return a_storage; }
    static void operator delete(void*, void*);  // callee at 0x108c7f0

    // Leaves the mesh at its own size.
    void SetUnitScale() { _mm_storeu_ps(scale.values, g_unitScale_1829440); }

    std::uint32_t         materialID;  // 00
    std::uint32_t         unk04;       // 04
    MeshReference_108c120 mesh;        // 08
    float                 radius;      // 10
    std::uint32_t         unk14[3];    // 14
    Vec16_1086d10         scale;       // 20
};
static_assert(offsetof(bhkPackedMeshCinfo_108c120, mesh) == 0x8, "bhkPackedMeshCinfo_108c120::mesh offset");
static_assert(offsetof(bhkPackedMeshCinfo_108c120, scale) == 0x20, "bhkPackedMeshCinfo_108c120::scale offset");
static_assert(sizeof(bhkPackedMeshCinfo_108c120) == 0x30, "the allocation size the function requests");

class bhkPackedNiTriStripsShape_108c120 : public bhkPackedNiTriStripsShape
{
public:
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F, compared: 0x108c120
};
