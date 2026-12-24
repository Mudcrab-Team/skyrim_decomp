// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function121e550.
// hit, i, reach: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// MovementAgentActorAvoider_121e550::IsAvoiding, ActorMotion_121e550, AvoidanceObstacle_121e550, DistanceSquared, active, obstacles, count, actor, position, radius, x, y, z, GetPosition, GetRadius, margin, p, dx, dy, dz: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// Point_121e550: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// MovementAgentActorAvoider_121e550: STANDIN EXE_RTTI; partial view of MovementAgentActorAvoider (skyrim/ai/movement/MovementAgentActorAvoider_121db60.h), a class the image's type information names, which lacks this method
// ActorHolder_121e550, AvoidanceInterface_121e550, unk08, unk18, unk0C, unk34, unk30, unk50, Unk_00, Unk_01, Unk_02, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code uses of Point: x, y and z.
struct Point_121e550
{
    // A new point is the origin.
    Point_121e550() : x(0.0f), y(0.0f), z(0.0f) {}

    // The squared distance to another point.
    float DistanceSquared(const Point_121e550& p) const
    {
        float dx = x - p.x, dy = y - p.y, dz = z - p.z;
        return dx * dx + dy * dy + dz * dz;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_121e550) == 0xC, "Point_121e550 size");

// What the code uses of ActorMotion: the slots that give its position and radius.
class ActorMotion_121e550
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void GetPosition(Point_121e550& position);  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual float GetRadius();  // 09
};

// What the code uses of AvoidanceObstacle: position and radius; the unknown members only keep the places.
struct AvoidanceObstacle_121e550
{
    Point_121e550 position;  // 00
    std::uint32_t unk0C[9];  // 0C
    float         radius;    // 30
    std::uint32_t unk34[3];  // 34
};
static_assert(sizeof(AvoidanceObstacle_121e550) == 0x40, "AvoidanceObstacle_121e550 size");

// The first base of the view: the part that holds the actor.
class ActorHolder_121e550
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t        unk08;     // 08
    ActorMotion_121e550* actor;     // 10
    std::uint64_t        unk18[2];  // 18
};
static_assert(sizeof(ActorHolder_121e550) == 0x28, "ActorHolder_121e550 size");

// The second base of the view: the interface that asks whether a position is taken.
class AvoidanceInterface_121e550
{
public:
    virtual void Unk_00();                    // 00
    virtual bool IsAvoiding(float margin) = 0;  // 01
};

// Partial view of MovementAgentActorAvoider: actor, active, obstacles and count; the unknown members only keep the places.
class MovementAgentActorAvoider_121e550 : public ActorHolder_121e550, public AvoidanceInterface_121e550
{
public:
    // When something is active, tells whether the actor, widened by the margin, overlaps one of the obstacles;
    // otherwise false.
    bool IsAvoiding(float margin) override;  // 01

    std::uint64_t              unk30[2];   // 30
    void*                      active;     // 40
    AvoidanceObstacle_121e550* obstacles;  // 48
    std::uint64_t              unk50;      // 50
    std::uint32_t              count;      // 58
};
