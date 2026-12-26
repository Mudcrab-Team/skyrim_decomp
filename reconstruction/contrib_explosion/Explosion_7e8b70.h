// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:853 resembles NiPointer::Reset (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Explosion: EXE_RTTI STANDIN; partial view
// Explosion::Release3DRelatedData, UpdateAddonNodeVisibility, HasAddonMarkerFlag, BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, Get3D2, parentCell, NiAVObject, AsNode, NiNode, NiLight, bhkSimpleShapePhantom, sound01, sound02, light, phantom, TESObjectCELL, GetbhkWorld, bhkWorld, NiRefObject, NiPointer, DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function uses is declared
// ShadowSceneNode, BSPortalGraph, ShadowSceneNode::RemoveLight, StageAlwaysRenderChildRemove, MarkCollisionObjectsSyncOnUpdateRecursive: STANDIN GUESS(low); partial views under the names the merged units MuzzleFlash_7f6300.h, BSPortalGraph_fda4e0.h and BhkCartTether_3f7ee0.h use
// g_shadowSceneNode20d68b0, TESObjectCELL::Function2caec0, bhkSimpleShapePhantom::Slot2A, SlotNN, unkNN, kContext60, kContext34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../bscore/AutoMemContext.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void DecRefCount()
    {
        // the count is shared across threads
        const long newCount = _InterlockedDecrement(&refCount);
        if (newCount == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

// A counted reference; only dropping it is needed here.
template <class T>
class NiPointer
{
public:
    // Lets go of the object.
    void Reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class NiNode;

class NiAVObject : public NiRefObject
{
public:
    virtual void    Slot02();  // 02
    virtual NiNode* AsNode();  // 03
};

class NiNode : public NiAVObject
{
public:
    static bool UpdateAddonNodeVisibility(NiNode* a_node);  // compared callee: 0x2e5f10
    static bool HasAddonMarkerFlag(NiNode* a_node);         // compared callee: 0x2e63b0
};

class NiLight : public NiRefObject
{
};

class bhkSimpleShapePhantom : public NiRefObject
{
public:
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
};

class ShadowSceneNode
{
public:
    void RemoveLight(NiLight* a_light);  // compared callee: 0x150cff0
};

extern ShadowSceneNode* g_shadowSceneNode20d68b0;

class BSPortalGraph
{
public:
    void StageAlwaysRenderChildRemove(NiAVObject* a_child);  // compared callee: 0xfda4e0
};

class bhkWorld
{
public:
    static void MarkCollisionObjectsSyncOnUpdateRecursive(NiAVObject* a_object, bool a_sync, bool a_arg3);  // compared callee: 0x104ca70
};

class TESObjectCELL
{
public:
    BSPortalGraph* Function2caec0();      // compared callee: 0x2caec0
    bhkWorld*      GetbhkWorld() const;  // compared callee: 0x2be9b0
};

struct BSSoundHandle
{
    bool Stop();  // compared callee: 0xcc96a0

    std::uint32_t soundID;    // 0
    std::uint32_t unk04;      // 4
    std::uint32_t unk08;      // 8
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class TESObjectREFR
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Release3DRelatedData();  // 6B; compared callee: 0x2ea8c0
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    std::uint8_t   unk08[0x58];  // 08
    TESObjectCELL* parentCell;   // 60
    std::uint8_t   unk68[0x38];  // 68
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Explosion : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kContext60 = 0x60;
    static constexpr std::uint32_t kContext34 = 0x34;

    void Release3DRelatedData() override;  // 6B; compared: 0x7e8b70

    std::uint8_t                     unkA0[0x20];  // A0
    NiPointer<bhkSimpleShapePhantom> phantom;      // C0
    std::uint8_t                     unkC8[0x10];  // C8
    BSSoundHandle                    sound01;      // D8
    BSSoundHandle                    sound02;      // E4
    NiPointer<NiLight>               light;        // F0
};
static_assert(offsetof(Explosion, phantom) == 0xC0, "Explosion::phantom offset");
static_assert(offsetof(Explosion, sound01) == 0xD8, "Explosion::sound01 offset");
static_assert(offsetof(Explosion, sound02) == 0xE4, "Explosion::sound02 offset");
static_assert(offsetof(Explosion, light) == 0xF0, "Explosion::light offset");
