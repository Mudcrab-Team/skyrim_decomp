// Source exposure: binary-analysis (the pinned image listing; the class chain is copied from the matched exemplar, whose chain names are low-confidence guesses; no CrashLogger name is used here).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1089e70 (bshavok/bhkSphereShape_1089e70): source copied, class names replaced by placeholders, the exemplar's guessed member names kept (labelled below)
// SPDX-License-Identifier: CC0-1.0
// Unlock1082510: GUESS(low) STANDIN; declared in reconstruction/bshavok/Unlock1082510.h
// SerializableBase1089080, ShapeBase1089080, SphereRepShapeBase1089080, ConvexShapeBase1089080, Shape1089080, serializable, materialId, sInstanceCount: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bshavok/Unlock1082510.h"

class SerializableBase1089080 : public Unlock1082510
{
public:
    SerializableBase1089080() : serializable(nullptr) {}
    ~SerializableBase1089080() override;

    void* serializable;  // 18
};

class ShapeBase1089080 : public SerializableBase1089080
{
public:
    ShapeBase1089080() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase1089080() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase1089080 : public ShapeBase1089080
{
public:
    SphereRepShapeBase1089080()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase1089080() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase1089080 : public SphereRepShapeBase1089080
{
public:
    ConvexShapeBase1089080()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase1089080() override;

    static std::int32_t sInstanceCount;
};

// guess: a convex collision-shape wrapper class; which one is not established.
class Shape1089080 : public ConvexShapeBase1089080
{
public:
    Shape1089080();  // compared: 0x1089080
    ~Shape1089080() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(Shape1089080) == 0x28, "Shape1089080 size");
