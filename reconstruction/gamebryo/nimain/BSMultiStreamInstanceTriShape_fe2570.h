// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the merged constructor 0xfe2410 (reconstruction/unmapped/support/BSMultiStreamInstanceTriShape_fe2410.cpp).
// SPDX-License-Identifier: CC0-1.0
// BSMultiStreamInstanceTriShape, BSTriShape: EXE_RTTI
// groupAlloc, instanceCount, activeGroupCount: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); as in the merged BSMultiStreamInstanceTriShape_fe2750.h
// GroupStoragefe2570, GroupSizefe2570, GroupArrayfe2570, storage, size, data, capacity, groups, instanceId, activeCount, unk08, shapeType, unk151, unk178, unk190: GUESS(low); as in the merged BSMultiStreamInstanceTriShape_fe2410.h
// ShapeRendererfe2570, ShapeRendererOpsfe2570, unknownSlots, registerShape, ops, g_shapeRenderer331d7c0, kMultiStreamShapeType: GUESS(low); as in the merged BSMultiStreamInstanceTriShape_fe2410.h
// a_first, a_second, a_vertexCount, a_triangleCount, a_instances: GUESS(low)
// The merged headers of the class are not included: none declares a base that is built from the four geometry arguments.
#pragma once

#include <cstddef>
#include <cstdint>

class BSTriShape
{
public:
    // The merged BSTriShape_ef2200.h takes the last count as 16 bits; this caller hands over all 32.
    BSTriShape(void* a_first, void* a_second, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount);  // callee at 0xef2200
    virtual ~BSTriShape();

    std::uint8_t unk08[0x148];  // 008
    std::uint8_t shapeType;     // 150
    std::uint8_t unk151[0xF];   // 151
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

// The three parts of the array of instance groups.
struct GroupStoragefe2570
{
    GroupStoragefe2570();   // callee at 0xce0cb0
    ~GroupStoragefe2570();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

struct GroupSizefe2570
{
    GroupSizefe2570();   // callee at 0xce0970
    ~GroupSizefe2570();  // callee at 0xce0ca0

    std::uint32_t count;  // 00
};

struct GroupArrayfe2570
{
    ~GroupArrayfe2570();  // callee at 0xfe41d0

    GroupStoragefe2570 storage;  // 00
    GroupSizefe2570    size;     // 10
};
static_assert(sizeof(GroupArrayfe2570) == 0x18, "GroupArrayfe2570 size");

class BSMultiStreamInstanceTriShape;
struct ShapeRendererfe2570;

struct ShapeRendererOpsfe2570
{
    void* unknownSlots[33];                                                                                             // 000
    std::uint32_t (*registerShape)(ShapeRendererfe2570* a_self, BSMultiStreamInstanceTriShape* a_shape, std::uint32_t a_instances);  // 108
};
static_assert(offsetof(ShapeRendererOpsfe2570, registerShape) == 0x108, "ShapeRendererOpsfe2570::registerShape offset");

struct ShapeRendererfe2570
{
    const ShapeRendererOpsfe2570* ops;  // 00
};

extern ShapeRendererfe2570* g_shapeRenderer331d7c0;  // data at 0x331d7c0

// A shape that is drawn many times from several vertex streams.
class BSMultiStreamInstanceTriShape : public BSTriShape
{
public:
    // The value this class writes into the geometry type.
    static constexpr std::uint8_t kMultiStreamShapeType = 10;

    BSMultiStreamInstanceTriShape(void* a_first, void* a_second, std::uint32_t a_vertexCount, std::uint32_t a_triangleCount, std::uint32_t a_instances);  // compared: 0xfe2570
    ~BSMultiStreamInstanceTriShape() override;

    GroupArrayfe2570 groups;        // 160
    std::uint32_t    unk178;        // 178
    std::uint32_t    instanceId;    // 17C
    std::uint32_t    activeCount;   // 180
    void*            groupAlloc;    // 188
    std::uint8_t     unk190[0x10];  // 190
};
static_assert(offsetof(BSMultiStreamInstanceTriShape, instanceId) == 0x17C, "BSMultiStreamInstanceTriShape::instanceId offset");
static_assert(sizeof(BSMultiStreamInstanceTriShape) == 0x1A0, "BSMultiStreamInstanceTriShape size");
