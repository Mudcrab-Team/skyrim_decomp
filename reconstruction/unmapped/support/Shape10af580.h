// Source exposure: binary-analysis (the pinned image listing; the class chain is copied from the matched exemplar, whose chain names are low-confidence guesses; no CrashLogger name is used here).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1089e70 (bshavok/bhkSphereShape_1089e70): source copied, class names replaced by placeholders, the exemplar's guessed member names kept (labelled below)
// SPDX-License-Identifier: CC0-1.0
// Unlock1082510: GUESS(low) STANDIN; declared in reconstruction/bshavok/Unlock1082510.h
// SerializableBase10af580, ShapeBase10af580, SphereRepShapeBase10af580, ConvexShapeBase10af580, Shape10af580, serializable, materialId, sInstanceCount: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bshavok/Unlock1082510.h"

class SerializableBase10af580 : public Unlock1082510
{
public:
    SerializableBase10af580() : serializable(nullptr) {}
    ~SerializableBase10af580() override;

    void* serializable;  // 18
};

class ShapeBase10af580 : public SerializableBase10af580
{
public:
    ShapeBase10af580() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase10af580() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase10af580 : public ShapeBase10af580
{
public:
    SphereRepShapeBase10af580()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase10af580() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase10af580 : public SphereRepShapeBase10af580
{
public:
    ConvexShapeBase10af580()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase10af580() override;

    static std::int32_t sInstanceCount;
};

// guess: a convex collision-shape wrapper class; which one is not established.
class Shape10af580 : public ConvexShapeBase10af580
{
public:
    Shape10af580();  // compared: 0x10af580
    ~Shape10af580() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(Shape10af580) == 0x28, "Shape10af580 size");
