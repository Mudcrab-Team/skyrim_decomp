// Source exposure: binary-analysis (the pinned image listing; the class chain is copied from the matched exemplar, whose chain names are low-confidence guesses; no CrashLogger name is used here).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1089e70 (bshavok/bhkSphereShape_1089e70): source copied, class names replaced by placeholders, the exemplar's guessed member names kept (labelled below)
// SPDX-License-Identifier: CC0-1.0
// Unlock1082510: GUESS(low) STANDIN; declared in reconstruction/bshavok/Unlock1082510.h
// SerializableBase1089910, ShapeBase1089910, SphereRepShapeBase1089910, ConvexShapeBase1089910, Shape1089910, serializable, materialId, sInstanceCount: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bshavok/Unlock1082510.h"

class SerializableBase1089910 : public Unlock1082510
{
public:
    SerializableBase1089910() : serializable(nullptr) {}
    ~SerializableBase1089910() override;

    void* serializable;  // 18
};

class ShapeBase1089910 : public SerializableBase1089910
{
public:
    ShapeBase1089910() : materialId(0)
    {
        ++sInstanceCount;
    }
    ~ShapeBase1089910() override;

    std::uint32_t materialId;  // 20
    static std::int32_t sInstanceCount;
};

class SphereRepShapeBase1089910 : public ShapeBase1089910
{
public:
    SphereRepShapeBase1089910()
    {
        ++sInstanceCount;
    }
    ~SphereRepShapeBase1089910() override;

    static std::int32_t sInstanceCount;
};

class ConvexShapeBase1089910 : public SphereRepShapeBase1089910
{
public:
    ConvexShapeBase1089910()
    {
        ++sInstanceCount;
    }
    ~ConvexShapeBase1089910() override;

    static std::int32_t sInstanceCount;
};

// guess: a convex collision-shape wrapper class; which one is not established.
class Shape1089910 : public ConvexShapeBase1089910
{
public:
    Shape1089910();  // compared: 0x1089910
    ~Shape1089910() override;

    static std::int32_t sInstanceCount;
};
static_assert(sizeof(Shape1089910) == 0x28, "Shape1089910 size");
