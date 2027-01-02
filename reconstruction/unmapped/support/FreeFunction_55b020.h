// Source exposure: mixed (the pinned image listing; 2013 map names; through BSTArray_ce0a20.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; the array comes from the included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GenerateCRC_ce2570, auiCRC, auiData: SYMBOLS(tesv-2013-map) STANDIN; as in the merged unmapped/support/ScatterTable_55bf40.h
// Point3_55b020, Matrix3_55b020, Leaf_55b020, Level_55b020, Model_55b020, ModelEntry_55b020, ModelTable_55b020, Item_55b020, DrawOrder_55b020, Instance_55b020, Batch_55b020, Dot, Length, GetAt, HashKey_55b020, FloatToHalf_55b020, GetLevel_55b020, g_textureCount_55b020, g_nearDistance_55b020, g_middleDistance_55b020, g_farDistance_55b020, every member, parameter and local, Function55b020: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

struct Point3_55b020
{
    Point3_55b020(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point3_55b020(const Point3_55b020& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    Point3_55b020 operator+(const Point3_55b020& a_rhs) const { return Point3_55b020(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    Point3_55b020 operator-(Point3_55b020 a_rhs) const { return Point3_55b020(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    Point3_55b020 operator*(float a_scale) const { return Point3_55b020(x * a_scale, y * a_scale, z * a_scale); }

    float Dot(Point3_55b020 a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_55b020) == 0x0C, "Point3_55b020 size");

struct Matrix3_55b020
{
    Point3_55b020 operator*(const Point3_55b020& a_point) const
    {
        return Point3_55b020(a_point.Dot(rows[0]), a_point.Dot(rows[1]), a_point.Dot(rows[2]));
    }

    Point3_55b020 rows[3];  // 00
};
static_assert(sizeof(Matrix3_55b020) == 0x24, "Matrix3_55b020 size");

// One part of a model, in the space of the model.
struct Leaf_55b020
{
    Point3_55b020 position;  // 00
    float         scale;     // 0C
    float         texture;   // 10
    float         angle;     // 14
};
static_assert(sizeof(Leaf_55b020) == 0x18, "Leaf_55b020 size");

// The parts that a model shows at one level of detail.
struct Level_55b020
{
    Leaf_55b020*  leaves;  // 00
    std::uint32_t count;   // 08
};
static_assert(sizeof(Level_55b020) == 0x10, "Level_55b020 size");

struct Model_55b020
{
    Level_55b020* levels;  // 00
    std::uint32_t count;   // 08
};
static_assert(sizeof(Model_55b020) == 0x10, "Model_55b020 size");

struct ModelEntry_55b020
{
    std::uint32_t      key;    // 00
    Model_55b020       value;  // 08
    ModelEntry_55b020* next;   // 18
};
static_assert(sizeof(ModelEntry_55b020) == 0x20, "ModelEntry_55b020 size");

void GenerateCRC_ce2570(std::uint32_t& auiCRC, std::uint32_t auiData);  // callee at 0xce2570

inline std::uint32_t HashKey_55b020(const std::uint32_t& a_key)
{
    std::uint32_t hash;
    GenerateCRC_ce2570(hash, a_key);
    return hash;
}

// The models by their keys.
struct ModelTable_55b020
{
    // Copies the model of a key; false when there is none.
    bool GetAt(const std::uint32_t& a_key, Model_55b020& a_value) const
    {
        const std::uint32_t hash = HashKey_55b020(a_key);
        if (entries) {
            const ModelEntry_55b020* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->key == a_key) {
                        a_value = entry->value;
                        return true;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return false;
    }

    std::uint32_t      unk00;     // 00
    std::uint32_t      capacity;  // 04
    std::uint64_t      unk08;     // 08
    ModelEntry_55b020* sentinel;  // 10
    std::uint64_t      unk18;     // 18
    ModelEntry_55b020* entries;   // 20
};
static_assert(offsetof(ModelTable_55b020, sentinel) == 0x10, "ModelTable_55b020::sentinel offset");
static_assert(offsetof(ModelTable_55b020, entries) == 0x20, "ModelTable_55b020::entries offset");

// One placed leaf; all numbers are half floats.
struct Item_55b020
{
    std::uint16_t x;        // 00
    std::uint16_t y;        // 02
    std::uint16_t z;        // 04
    std::uint16_t scale;    // 06
    std::uint16_t cosine;   // 08
    std::uint16_t sine;     // 0A
    std::uint16_t level;    // 0C
    std::uint16_t texture;  // 0E
};
static_assert(sizeof(Item_55b020) == 0x10, "Item_55b020 size");

// How far away an item is, for sorting.
struct DrawOrder_55b020
{
    DrawOrder_55b020(float a_distance, std::uint32_t a_index) : distance(a_distance), index(a_index) {}

    float         distance;  // 00
    std::uint32_t index;     // 04
};
static_assert(sizeof(DrawOrder_55b020) == 0x08, "DrawOrder_55b020 size");

// A model placed in the world.
struct Instance_55b020
{
    Point3_55b020  position;  // 00
    std::uint32_t  modelKey;  // 0C
    float          scale;     // 10
    Matrix3_55b020 rotation;  // 14
};
static_assert(sizeof(Instance_55b020) == 0x38, "Instance_55b020 size");

// Collects the leaves that are drawn together.
struct Batch_55b020
{
    std::uint64_t                                     unk00;     // 00
    ModelTable_55b020                                 models;    // 08
    BSTArray<Item_55b020, BSTArrayHeapAllocator>      items;     // 30
    BSTArray<DrawOrder_55b020, BSTArrayHeapAllocator> order;     // 48
    std::uint64_t                                     unk60[3];  // 60
    float                                             maxScale;  // 78
};
static_assert(offsetof(Batch_55b020, items) == 0x30, "Batch_55b020::items offset");
static_assert(offsetof(Batch_55b020, order) == 0x48, "Batch_55b020::order offset");
static_assert(offsetof(Batch_55b020, maxScale) == 0x78, "Batch_55b020::maxScale offset");

std::uint16_t FloatToHalf_55b020(float a_value);  // callee at 0xfde800

extern float g_textureCount_55b020;    // data at 0x20b3d90
extern float g_nearDistance_55b020;    // data at 0x20b3dc0
extern float g_middleDistance_55b020;  // data at 0x20b3dd8
extern float g_farDistance_55b020;     // data at 0x20b3df0

// The level of detail for a distance; higher levels are further away.
inline std::uint32_t GetLevel_55b020(float a_distance)
{
    if (a_distance > g_farDistance_55b020) {
        return 3;
    }
    if (a_distance > g_middleDistance_55b020) {
        return 2;
    }
    return a_distance > g_nearDistance_55b020 ? 1 : 0;
}

void Function55b020(Batch_55b020* a_self, BSTArray<Instance_55b020, BSTArrayHeapAllocator>& a_instances, const Point3_55b020& a_eye);  // compared: 0x55b020
