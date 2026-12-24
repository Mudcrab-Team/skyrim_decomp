// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/leaves/ReturnLeaff241c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// ReturnLeaff241c0: from unmapped/leaves/ReturnLeaff241c0.h, labelled there
// fTime, kPoint, kNormal0, kNormal1, appkTri1, appkTri2, PROPAGATE_ON_SUCCESS, PROPAGATE_ON_FAILURE, PROPAGATE_ALWAYS, PROPAGATE_NEVER, pkGeom1, pkGeom2, bCollision, pkData1, pkData2, usTris1, usTris2, kTI, iRet, bCalcNormals, kIntr, apkP, apkQ, usTriangle, pkP0, pkP1, pkP2, rkV0, rkV1, fTMax, pkNormal0, pkNormal1, ePropagationMode1, ePropagationMode2: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Test, Find, Intersect, CONTINUE_COLLISIONS, TERMINATE_COLLISIONS, BREAKOUT_COLLISIONS, GetCollisionObject, GetWorldVelocity, GetWorldTriangle, GetActiveTriangleCount, FindCollisionProcessing, PropagationMode, m_spCollisionObject, m_kWorldVelocity, m_ePropagationMode, m_usActiveTriangleCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members of its classes, which have no address in their names
// TriTriTestIntersect_f24aa0, TriTriFindIntersect_f24be0, NiTriIntersect_f24aa0, NiCollisionGroup_f24aa0: GUESS(low)
// NiCollisionData_f24aa0, NiCollisionObject_f24aa0, NiObject_f24aa0: STANDIN GUESS(low); partial views of NiCollisionData (gamebryo/nimain/NiCollisionData_f236a0.h), NiObject (gamebryo/nimain/NiObject.h) and NiCollisionObject (gamebryo/nimain/NiAVObject.h): the first header lacks the triangle count and both functions, and the two cannot be included together because each defines NiPoint3
// NiAVObject_f24aa0, NiObjectNET_f24aa0, NiPoint3_f24aa0: STANDIN GUESS(low); partial views of NiAVObject, NiObjectNET and NiPoint3 (gamebryo/nimain/NiAVObject.h), for the same reason; only what the code uses is declared
// GetWorldTriangleFn, first, second, unk00, unk08, unk10, unk18, unk20, unk28, unk34, unk38, unk70, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Invoke: from unmapped/leaves/ReturnLeaff241c0.h, labelled there
#pragma once

#include <cstdint>

#include "../leaves/ReturnLeaff241c0.h"

// Partial view of NiPoint3: the unknown members only keep the places.
struct NiPoint3_f24aa0
{
    std::uint32_t unk00[3];  // 00
};
static_assert(sizeof(NiPoint3_f24aa0) == 0xC, "NiPoint3_f24aa0 size");

// Partial view of NiObject: its table up to the last slot that is called.
class NiObject_f24aa0
{
public:
    virtual void Unk_00();  // 00

    std::uint32_t unk08;  // 08
};
static_assert(sizeof(NiObject_f24aa0) == 0x10, "NiObject_f24aa0 size");

// Partial view of NiCollisionObject: the unknown members only keep the places.
class NiCollisionObject_f24aa0 : public NiObject_f24aa0
{
public:
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(NiCollisionObject_f24aa0) == 0x18, "NiCollisionObject_f24aa0 size");

// What a collision group hands to its callbacks, and the answers they may give.
struct NiCollisionGroup_f24aa0
{
    struct Intersect
    {
        std::uint64_t     unk00[4];  // 00
        float             fTime;     // 20
        NiPoint3_f24aa0   kPoint;    // 24
        NiPoint3_f24aa0   kNormal0;  // 30
        NiPoint3_f24aa0   kNormal1;  // 3C
        NiPoint3_f24aa0** appkTri1;  // 48
        NiPoint3_f24aa0** appkTri2;  // 50
    };
    enum
    {
        CONTINUE_COLLISIONS = 0,
        TERMINATE_COLLISIONS = 1,
        BREAKOUT_COLLISIONS = 2
    };
};

// Partial view of NiCollisionData: the unknown members only keep the places.
class NiCollisionData_f24aa0 : public NiCollisionObject_f24aa0
{
public:
    enum PropagationMode
    {
        PROPAGATE_ON_SUCCESS,
        PROPAGATE_ON_FAILURE,
        PROPAGATE_ALWAYS,
        PROPAGATE_NEVER
    };

    // Returns the number of triangles that take part in the test.
    std::uint16_t GetActiveTriangleCount() const
    {
        return m_usActiveTriangleCount;
    }
    // Returns the velocity of the object in world space.
    const NiPoint3_f24aa0& GetWorldVelocity() const
    {
        return m_kWorldVelocity;
    }
    bool GetWorldTriangle(std::uint16_t usTriangle, NiPoint3_f24aa0*& pkP0, NiPoint3_f24aa0*& pkP1, NiPoint3_f24aa0*& pkP2);
    int FindCollisionProcessing(NiCollisionGroup_f24aa0::Intersect& kIntr, PropagationMode ePropagationMode1, PropagationMode ePropagationMode2);  // callee at 0xf23b90

    std::uint64_t   unk18;                    // 18
    std::uint32_t   unk20;                    // 20
    NiPoint3_f24aa0 m_kWorldVelocity;         // 24
    PropagationMode m_ePropagationMode;       // 30
    std::uint32_t   unk34;                    // 34
    std::uint64_t   unk38[7];                 // 38
    std::uint32_t   unk70;                    // 70
    std::uint16_t   m_usActiveTriangleCount;  // 74
};

typedef bool (NiCollisionData_f24aa0::*GetWorldTriangleFn)(std::uint16_t, NiPoint3_f24aa0*&, NiPoint3_f24aa0*&, NiPoint3_f24aa0*&);

// Gives the three corners of a triangle in world space; both callers skip a triangle for which it returns false.
// NOTE: the merged ReturnLeaff241c0 is the callee and declares no parameters, so the call that passes the triangle and
// the three pointers goes through a cast.
inline bool NiCollisionData_f24aa0::GetWorldTriangle(std::uint16_t usTriangle, NiPoint3_f24aa0*& pkP0, NiPoint3_f24aa0*& pkP1, NiPoint3_f24aa0*& pkP2)
{
    return (this->*reinterpret_cast<GetWorldTriangleFn>(&ReturnLeaff241c0::Invoke))(usTriangle, pkP0, pkP1, pkP2);
}

// Partial view of NiObjectNET: the unknown members only keep the places.
class NiObjectNET_f24aa0 : public NiObject_f24aa0
{
public:
    std::uint64_t unk10[3];  // 10
};
static_assert(sizeof(NiObjectNET_f24aa0) == 0x28, "NiObjectNET_f24aa0 size");

// Partial view of NiAVObject: the unknown members only keep the places.
class NiAVObject_f24aa0 : public NiObjectNET_f24aa0
{
public:
    // Returns the collision object attached to this scene object, or null.
    NiCollisionObject_f24aa0* GetCollisionObject() const
    {
        return m_spCollisionObject;
    }

    std::uint64_t             unk28[3];             // 28
    NiCollisionObject_f24aa0* m_spCollisionObject;  // 40
};

// What the code uses of NiTriIntersect: the unknown member only keeps the size.
class NiTriIntersect_f24aa0
{
public:
    NiTriIntersect_f24aa0(NiPoint3_f24aa0* apkP[3], const NiPoint3_f24aa0& rkV0, NiPoint3_f24aa0* apkQ[3], const NiPoint3_f24aa0& rkV1);  // callee at 0xf262f0
    bool Test(float fTMax);  // callee at 0xf26950
    bool Find(float fTMax, float& fTime, NiPoint3_f24aa0& kIntr, bool bCalcNormals, NiPoint3_f24aa0* pkNormal0, NiPoint3_f24aa0* pkNormal1);  // callee at 0xf274e0

    float unk00[152];  // 00
};
static_assert(sizeof(NiTriIntersect_f24aa0) == 0x260, "NiTriIntersect_f24aa0 size");

// Tests every triangle of the first object against every triangle of the second; sets bCollision at the first pair that
// meets within fTime.
int TriTriTestIntersect_f24aa0(float fTime, NiAVObject_f24aa0* pkGeom1, NiAVObject_f24aa0* pkGeom2, bool& bCollision);

// Finds every pair of triangles that meets within fTime, fills kIntr for it and lets the first object's callbacks decide
// whether the search goes on.
int TriTriFindIntersect_f24be0(float fTime, NiAVObject_f24aa0* pkGeom1, NiAVObject_f24aa0* pkGeom2, bool bCalcNormals,
                               NiCollisionGroup_f24aa0::Intersect& kIntr, bool& bCollision);
