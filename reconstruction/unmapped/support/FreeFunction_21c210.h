// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling decompilation code and 2013 map names through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSScrapArray, BSScrapArrayAllocator, BSTArrayBase and BSTArrayAllocatorFunctor are included from bscore/BSScrapArray.h (MIT / CC0-1.0 / author-permission); NiRefObject and NiPointer are included from gamebryo/nimain/NiPointer.h (MIT / CC0-1.0); NiTransform is included from gamebryo/nimain/NiPoint3_331c458.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSScrapArray.h, labelled there
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
// NiTransform: from gamebryo/nimain/NiPoint3_331c458.h, labelled there
// NiRTTI21c210, BSFixedString21c210, FindResult21c210, BoneEntry21c210, NiSkinData21c210, NiSkinInstance21c210, NiObject21c210, NiAVObject21c210, BSGeometry21c210, BoneTree21c210, NiNode21c210, DetachedArray21c210, g_identityTransform21c210, g_rtti33d3c88, g_detachFormat21c210, ReportProblem21fe70, IsKindOf21c210, Function21c210, GetRTTI, AsNode, AsGeometry, AttachChild, DetachChild2, CompactChildArray, FindObject, AddObject, GetBoneTransform, name, parent, data, object, index, unk00, transform: GUESS(low) STANDIN
// unk68, node, unk78, boneCount, skinData, unk18, rootParent, bones, worldTransforms, unk38, world, unkB0, unk110, skinInstance, entries, children, childrenCapacity, childrenFreeIdx, childrenSize, childrenGrowthSize, a_name, a_out, a_child, a_firstAvail, a_room, a_object, a_index, a_format, a_rtti, a_targetRoot, a_node, a_rootNode, a_flag, Slot04, Slot05, Slot06, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18: GUESS(low) STANDIN
// Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot36, Slot37: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "../../bscore/BSScrapArray.h"
#include "../../gamebryo/nimain/NiPoint3_331c458.h"
#include "../../gamebryo/nimain/NiPointer.h"

class NiNode21c210;
class NiAVObject21c210;
class BSGeometry21c210;

struct NiRTTI21c210
{
    const char*        name;    // 00
    const NiRTTI21c210* parent;  // 08
};
static_assert(sizeof(NiRTTI21c210) == 0x10, "NiRTTI21c210 size");

struct BSFixedString21c210
{
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString21c210) == 0x08, "BSFixedString21c210 size");

struct FindResult21c210
{
    FindResult21c210() : object(nullptr), index(-1) {}

    NiAVObject21c210* object;  // 00
    std::int32_t      index;   // 08
};
static_assert(offsetof(FindResult21c210, index) == 0x08, "FindResult21c210::index offset");

struct BoneEntry21c210
{
    std::uint32_t     unk00[13];  // 00
    NiTransform       transform;  // 34
    std::uint64_t     unk68;      // 68
    NiAVObject21c210* node;       // 70
    std::uint64_t     unk78;      // 78
};
static_assert(offsetof(BoneEntry21c210, transform) == 0x34, "BoneEntry21c210::transform offset");
static_assert(offsetof(BoneEntry21c210, node) == 0x70, "BoneEntry21c210::node offset");
static_assert(sizeof(BoneEntry21c210) == 0x80, "BoneEntry21c210 size");

struct NiSkinData21c210
{
    std::uint32_t unk00[22];  // 00
    std::uint32_t boneCount;  // 58
};
static_assert(offsetof(NiSkinData21c210, boneCount) == 0x58, "NiSkinData21c210::boneCount offset");

struct NiSkinInstance21c210
{
    std::uint64_t       unk00[2];         // 00
    NiSkinData21c210*   skinData;         // 10
    std::uint64_t       unk18;            // 18
    NiNode21c210*       rootParent;       // 20
    NiAVObject21c210**  bones;            // 28
    const NiTransform** worldTransforms;  // 30
};
static_assert(offsetof(NiSkinInstance21c210, skinData) == 0x10, "NiSkinInstance21c210::skinData offset");
static_assert(offsetof(NiSkinInstance21c210, rootParent) == 0x20, "NiSkinInstance21c210::rootParent offset");
static_assert(offsetof(NiSkinInstance21c210, bones) == 0x28, "NiSkinInstance21c210::bones offset");
static_assert(offsetof(NiSkinInstance21c210, worldTransforms) == 0x30, "NiSkinInstance21c210::worldTransforms offset");

class NiObject21c210 : public NiRefObject
{
public:
    virtual const NiRTTI21c210* GetRTTI() const;     // 02 (0x10)
    virtual NiNode21c210*       AsNode();            // 03 (0x18)
    virtual void                Slot04();            // 04
    virtual void                Slot05();            // 05
    virtual void                Slot06();            // 06
    virtual BSGeometry21c210*   AsGeometry();        // 07 (0x38)
    virtual void                Slot08();            // 08
    virtual void                Slot09();            // 09
    virtual void                Slot0A();            // 0A
    virtual void                Slot0B();            // 0B
    virtual void                Slot0C();            // 0C
    virtual void                Slot0D();            // 0D
    virtual void                Slot0E();            // 0E
    virtual void                Slot0F();            // 0F
    virtual void                Slot10();            // 10
    virtual void                Slot11();            // 11
    virtual void                Slot12();            // 12
    virtual void                Slot13();            // 13
    virtual void                Slot14();            // 14
    virtual void                Slot15();            // 15
    virtual void                Slot16();            // 16
    virtual void                Slot17();            // 17
    virtual void                Slot18();            // 18
    virtual void                Slot19();            // 19
    virtual void                Slot1A();            // 1A
    virtual void                Slot1B();            // 1B
    virtual void                Slot1C();            // 1C
    virtual void                Slot1D();            // 1D
    virtual void                Slot1E();            // 1E
    virtual void                Slot1F();            // 1F
    virtual void                Slot20();            // 20
    virtual void                Slot21();            // 21
    virtual void                Slot22();            // 22
    virtual void                Slot23();            // 23
    virtual void                Slot24();            // 24
    virtual void                Slot25();            // 25
    virtual void                Slot26();            // 26
    virtual void                Slot27();            // 27
    virtual void                Slot28();            // 28
    virtual void                Slot29();            // 29
    virtual void                Slot2A();            // 2A
    virtual void                Slot2B();            // 2B
    virtual void                Slot2C();            // 2C
    virtual void                Slot2D();            // 2D
    virtual void                Slot2E();            // 2E
    virtual void                Slot2F();            // 2F
    virtual void                Slot30();            // 30
    virtual void                Slot31();            // 31
    virtual void                Slot32();            // 32
    virtual void                Slot33();            // 33
    virtual void                Slot34();            // 34
};
static_assert(sizeof(NiObject21c210) == 0x10, "NiObject21c210 size");

class NiAVObject21c210 : public NiObject21c210
{
public:
    BSFixedString21c210 name;       // 010
    std::uint64_t       unk18[3];   // 018
    NiNode21c210*       parent;     // 030
    std::uint32_t       unk38[17];  // 038
    NiTransform         world;      // 07C
    std::uint32_t       unkB0[24];  // 0B0
};
static_assert(offsetof(NiAVObject21c210, name) == 0x10, "NiAVObject21c210::name offset");
static_assert(offsetof(NiAVObject21c210, parent) == 0x30, "NiAVObject21c210::parent offset");
static_assert(offsetof(NiAVObject21c210, world) == 0x7C, "NiAVObject21c210::world offset");
static_assert(sizeof(NiAVObject21c210) == 0x110, "NiAVObject21c210 size");

class BSGeometry21c210 : public NiAVObject21c210
{
public:
    std::uint64_t         unk110[4];     // 110
    NiSkinInstance21c210* skinInstance;  // 130
};
static_assert(offsetof(BSGeometry21c210, skinInstance) == 0x130, "BSGeometry21c210::skinInstance offset");

class BoneTree21c210 : public NiAVObject21c210
{
public:
    std::uint64_t    unk110[4];  // 110
    BoneEntry21c210* entries;    // 130
};
static_assert(offsetof(BoneTree21c210, entries) == 0x130, "BoneTree21c210::entries offset");

class NiNode21c210 : public NiAVObject21c210
{
public:
    virtual void AttachChild(NiAVObject21c210* a_child, bool a_firstAvail);  // 35 (0x1A8)
    virtual void Slot36();                                                   // 36
    virtual void Slot37();                                                   // 37
    virtual void DetachChild2(NiAVObject21c210* a_child);                    // 38 (0x1C0)

    void CompactChildArray();                                                    // callee at 0x21fc10
    bool FindObject(const BSFixedString21c210* a_name, FindResult21c210* a_out); // callee at 0xef4930

    std::uint64_t      unk110;              // 110
    NiAVObject21c210** children;            // 118
    std::uint16_t      childrenCapacity;    // 120
    std::uint16_t      childrenFreeIdx;     // 122
    std::uint16_t      childrenSize;        // 124
    std::uint16_t      childrenGrowthSize;  // 126
};
static_assert(offsetof(NiNode21c210, children) == 0x118, "NiNode21c210::children offset");
static_assert(offsetof(NiNode21c210, childrenFreeIdx) == 0x122, "NiNode21c210::childrenFreeIdx offset");
static_assert(offsetof(NiNode21c210, childrenSize) == 0x124, "NiNode21c210::childrenSize offset");
static_assert(sizeof(NiNode21c210) == 0x128, "NiNode21c210 size");

class DetachedArray21c210 : public BSScrapArray<NiPointer<NiAVObject21c210>>
{
public:
    explicit DetachedArray21c210(std::uint32_t a_room) : BSScrapArray<NiPointer<NiAVObject21c210>>(a_room) {}

    std::uint32_t AddObject(NiAVObject21c210* a_object)
    {
        const std::uint32_t index = AddUninitialized(
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), _capacity, sizeof(NiPointer<NiAVObject21c210>));
        if (index != kNoRoom) {
            new (data() + index) NiPointer<NiAVObject21c210>(a_object);
        }
        return index;
    }
};
static_assert(sizeof(DetachedArray21c210) == 0x20, "DetachedArray21c210 size");

extern const NiTransform g_identityTransform21c210;  // data at 0x20cefc0
extern const NiRTTI21c210 g_rtti33d3c88;              // data at 0x33d3c88
extern const char        g_detachFormat21c210[];     // data at 0x1802fe0

void ReportProblem21fe70(const char* a_format, ...);  // callee at 0x21fe70

inline bool IsKindOf21c210(const NiObject21c210* a_object, const NiRTTI21c210* a_rtti)
{
    for (const NiRTTI21c210* rtti = a_object->GetRTTI(); rtti; rtti = rtti->parent) {
        if (rtti == a_rtti) {
            return true;
        }
    }
    return false;
}

void Function21c210(NiNode21c210* a_targetRoot, NiAVObject21c210* a_node, NiNode21c210* a_rootNode, bool a_flag);  // compared: 0x21c210
