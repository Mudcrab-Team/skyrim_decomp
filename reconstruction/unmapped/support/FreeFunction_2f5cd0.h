// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (binary-analysis of the pinned image listing; community declarations through bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction written from the pinned image listing, reusing bscore/MemoryManager.h and gamebryo/nimain/NiPointer.h.
// BSMultiBoundShape, BSMultiBoundAABB, BSMultiBoundOBB, BSMultiBound, BSMultiBoundNode, NiObject, NiAVObject, NiNode, NiPoint3, NiMatrix3, NiTransform, NiBound, NiRTTI, GetRTTI, AsNode, SetCenter, UpdateWorldBound, center, size, rotation, data, multiBound, world, worldBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2f5cd0, NiRTTI_2f5cd0, NiPoint3_2f5cd0, NiMatrix3_2f5cd0, NiTransform_2f5cd0, NiBound_2f5cd0, NiObject_2f5cd0, BSMultiBound_2f5cd0, NiAVObject_2f5cd0, NiNode_2f5cd0, BSMultiBoundNode_2f5cd0: GUESS(low)
// g_rttiMultiBoundNode332e3c0, g_zeroPoint331c458, IsKindOf_2f5cd0: GUESS(low)
// name, baseRTTI, x, y, z, entry, ToAxisAngle, rotate, translate, scale, radius, ComputeFlag: GUESS(low)
// unk10, unk18, unk28, unk38, isAxisAligned, unk78, unkB0, unkE0, unkF4, unkF8, childrenVftable, childrenData, childrenCapacity, childrenFirstFree, childrenSize, childrenGrowth, cullingMode, lastAccumTime: GUESS(low)
// Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E: GUESS(low)
// a_rhs, a_angle, a_x, a_y, a_z, a_center, a_size, a_rtti, a_object, a_self: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"

struct NiRTTI_2f5cd0
{
    const char*          name;      // 00
    const NiRTTI_2f5cd0* baseRTTI;  // 08
};
static_assert(sizeof(NiRTTI_2f5cd0) == 0x10, "NiRTTI_2f5cd0 size");

extern const NiRTTI_2f5cd0 g_rttiMultiBoundNode332e3c0;  // rva: 0x332e3c0

struct NiPoint3_2f5cd0
{
    NiPoint3_2f5cd0() : x(0.0f), y(0.0f), z(0.0f) {}

    NiPoint3_2f5cd0(const NiPoint3_2f5cd0& a_rhs) :
        x(a_rhs.x),
        y(a_rhs.y),
        z(a_rhs.z)
    {}

    NiPoint3_2f5cd0& operator=(const NiPoint3_2f5cd0& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_2f5cd0) == 0x0C, "NiPoint3_2f5cd0 size");

extern const NiPoint3_2f5cd0 g_zeroPoint331c458;  // rva: 0x331c458

struct NiMatrix3_2f5cd0
{
    bool ToAxisAngle(float& a_angle, float& a_x, float& a_y, float& a_z) const;  // callee: 0xedd980

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3_2f5cd0) == 0x24, "NiMatrix3_2f5cd0 size");

struct NiTransform_2f5cd0
{
    NiMatrix3_2f5cd0 rotate;     // 00
    NiPoint3_2f5cd0  translate;  // 24
    float            scale;      // 30
};
static_assert(sizeof(NiTransform_2f5cd0) == 0x34, "NiTransform_2f5cd0 size");

struct NiBound_2f5cd0
{
    NiPoint3_2f5cd0 center;  // 00
    float           radius;  // 0C
};
static_assert(sizeof(NiBound_2f5cd0) == 0x10, "NiBound_2f5cd0 size");

class NiNode_2f5cd0;

class NiObject_2f5cd0 : public NiRefObject
{
public:
    ~NiObject_2f5cd0() override;                   // 00
    virtual const NiRTTI_2f5cd0* GetRTTI() const;  // 02 (+0x10)
    virtual NiNode_2f5cd0*       AsNode();         // 03 (+0x18)
    virtual void                 Slot04();         // 04
    virtual void                 Slot05();         // 05
    virtual void                 Slot06();         // 06
    virtual void                 Slot07();         // 07
    virtual void                 Slot08();         // 08
    virtual void                 Slot09();         // 09
    virtual void                 Slot0A();         // 0A
    virtual void                 Slot0B();         // 0B
    virtual void                 Slot0C();         // 0C
    virtual void                 Slot0D();         // 0D
    virtual void                 Slot0E();         // 0E
    virtual void                 Slot0F();         // 0F
    virtual void                 Slot10();         // 10
    virtual void                 Slot11();         // 11
    virtual void                 Slot12();         // 12
    virtual void                 Slot13();         // 13
    virtual void                 Slot14();         // 14
    virtual void                 Slot15();         // 15
    virtual void                 Slot16();         // 16
    virtual void                 Slot17();         // 17
    virtual void                 Slot18();         // 18
    virtual void                 Slot19();         // 19
    virtual void                 Slot1A();         // 1A
    virtual void                 Slot1B();         // 1B
    virtual void                 Slot1C();         // 1C
    virtual void                 Slot1D();         // 1D
    virtual void                 Slot1E();         // 1E
    virtual void                 Slot1F();         // 1F
    virtual void                 Slot20();         // 20
    virtual void                 Slot21();         // 21
    virtual void                 Slot22();         // 22
    virtual void                 Slot23();         // 23
    virtual void                 Slot24();         // 24
};
static_assert(sizeof(NiObject_2f5cd0) == 0x10, "NiObject_2f5cd0 size");

class BSMultiBoundShape : public NiObject_2f5cd0
{
public:
    virtual void Slot25();                                    // 25
    virtual void Slot26();                                    // 26
    virtual void Slot27();                                    // 27
    virtual void Slot28();                                    // 28
    virtual void Slot29();                                    // 29
    virtual void Slot2A();                                    // 2A
    virtual void Slot2B();                                    // 2B
    virtual void Slot2C();                                    // 2C
    virtual void SetCenter(const NiPoint3_2f5cd0& a_center);  // 2D (+0x168)

    std::uint32_t unk10;  // 10
};
static_assert(sizeof(BSMultiBoundShape) == 0x18, "BSMultiBoundShape size");

class BSMultiBoundAABB : public BSMultiBoundShape
{
public:
    std::uint32_t   unk18;   // 18
    NiPoint3_2f5cd0 center;  // 1C
    std::uint32_t   unk28;   // 28
    NiPoint3_2f5cd0 size;    // 2C
    std::uint32_t   unk38;   // 38
};
static_assert(sizeof(BSMultiBoundAABB) == 0x40, "BSMultiBoundAABB size");
static_assert(offsetof(BSMultiBoundAABB, size) == 0x2C, "BSMultiBoundAABB::size");

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    BSMultiBoundOBB();  // callee: 0xfcf800
    bool ComputeFlag(); // callee: 0xfd0af0

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiMatrix3_2f5cd0 rotation;       // 40
    bool             isAxisAligned;  // 64
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
static_assert(offsetof(BSMultiBoundOBB, rotation) == 0x40, "BSMultiBoundOBB::rotation");
static_assert(offsetof(BSMultiBoundOBB, isAxisAligned) == 0x64, "BSMultiBoundOBB::isAxisAligned");

class BSMultiBound_2f5cd0 : public NiObject_2f5cd0
{
public:
    std::uint32_t                unk10;  // 10
    NiPointer<BSMultiBoundShape> data;   // 18
};
static_assert(sizeof(BSMultiBound_2f5cd0) == 0x20, "BSMultiBound_2f5cd0 size");
static_assert(offsetof(BSMultiBound_2f5cd0, data) == 0x18, "BSMultiBound_2f5cd0::data");

class NiAVObject_2f5cd0 : public NiObject_2f5cd0
{
public:
    virtual void Slot25();            // 25
    virtual void Slot26();            // 26
    virtual void Slot27();            // 27
    virtual void Slot28();            // 28
    virtual void Slot29();            // 29
    virtual void Slot2A();            // 2A
    virtual void Slot2B();            // 2B
    virtual void Slot2C();            // 2C
    virtual void Slot2D();            // 2D
    virtual void Slot2E();            // 2E
    virtual void UpdateWorldBound();  // 2F (+0x178)

    std::uint64_t      unk10[13];   // 10
    std::uint32_t      unk78;       // 78
    NiTransform_2f5cd0 world;       // 7C
    std::uint64_t      unkB0[6];    // B0
    std::uint32_t      unkE0;       // E0
    NiBound_2f5cd0     worldBound;  // E4
    std::uint32_t      unkF4;       // F4
    std::uint64_t      unkF8[3];    // F8
};
static_assert(sizeof(NiAVObject_2f5cd0) == 0x110, "NiAVObject_2f5cd0 size");
static_assert(offsetof(NiAVObject_2f5cd0, world) == 0x7C, "NiAVObject_2f5cd0::world");
static_assert(offsetof(NiAVObject_2f5cd0, worldBound) == 0xE4, "NiAVObject_2f5cd0::worldBound");

class NiNode_2f5cd0 : public NiAVObject_2f5cd0
{
public:
    void*                         childrenVftable;    // 110
    NiPointer<NiAVObject_2f5cd0>* childrenData;       // 118
    std::uint16_t                 childrenCapacity;   // 120
    std::uint16_t                 childrenFirstFree;  // 122
    std::uint16_t                 childrenSize;       // 124
    std::uint16_t                 childrenGrowth;     // 126
};
static_assert(sizeof(NiNode_2f5cd0) == 0x128, "NiNode_2f5cd0 size");
static_assert(offsetof(NiNode_2f5cd0, childrenData) == 0x118, "NiNode_2f5cd0::childrenData");
static_assert(offsetof(NiNode_2f5cd0, childrenFirstFree) == 0x122, "NiNode_2f5cd0::childrenFirstFree");
static_assert(offsetof(NiNode_2f5cd0, childrenSize) == 0x124, "NiNode_2f5cd0::childrenSize");

class BSMultiBoundNode_2f5cd0 : public NiNode_2f5cd0
{
public:
    BSMultiBound_2f5cd0* multiBound;     // 128
    std::uint32_t        cullingMode;    // 130
    float                lastAccumTime;  // 134
};
static_assert(sizeof(BSMultiBoundNode_2f5cd0) == 0x138, "BSMultiBoundNode_2f5cd0 size");
static_assert(offsetof(BSMultiBoundNode_2f5cd0, multiBound) == 0x128, "BSMultiBoundNode_2f5cd0::multiBound");

inline bool IsKindOf_2f5cd0(const NiRTTI_2f5cd0& a_rtti, const NiObject_2f5cd0* a_object)
{
    for (const NiRTTI_2f5cd0* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == &a_rtti) {
            return true;
        }
    }
    return false;
}

bool Function2f5cd0(void* a_self, NiAVObject_2f5cd0* a_object);  // compared: 0x2f5cd0
