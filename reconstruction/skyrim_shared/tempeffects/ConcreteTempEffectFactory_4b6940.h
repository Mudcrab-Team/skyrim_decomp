// Source exposure: mixed (community headers; the executable's run-time type information; sibling names through included merged headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConcreteTempEffectFactory, ITempEffectFactory: from ConcreteTempEffectFactory.h; MemoryManager: from bscore/MemoryManager.h, labelled there
// BSTerrainEffect, BSTEventSink: EXE_RTTI
// orientation to followNode, NiQuaternion, NiPoint3, NiPointer, NiNode, BSTArray, BSTempEffect, PositionPlayerEvent, BSTEventSource, AddEventSink, ProcessEvent, a_sink, unkAC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk000 to unkA8, g_identityQuaternion331d790, g_zeroPoint20ced88, g_player3230778, positionEvents: GUESS(low); PlayerCharacter is a partial view of the class the merged units declare
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:169 resembles BSTempEffect::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include "ConcreteTempEffectFactory.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

struct NiQuaternion
{
    float w;  // 0
    float x;  // 4
    float y;  // 8
    float z;  // C
};

class NiPoint3
{
public:
    // Leaves the coordinates unset.
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    // Copies one coordinate at a time.
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

extern const NiQuaternion g_identityQuaternion331d790;  // 0x331d790
extern const NiPoint3     g_zeroPoint20ced88;           // 0x20ced88

class NiAVObject;
class NiNode;
class bhkWorld;
class TESObjectCELL;
struct PositionPlayerEvent;

// An owning pointer that starts empty.
template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    ~NiPointer();

    T* _ptr;  // 0
};

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();  // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    BSTArrayBase();  // callee at 0xce0970
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Both bases start empty.
    BSTArray() {}
    ~BSTArray();
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

template <class Event>
class BSTEventSink
{
public:
    // Destroys the sink.
    virtual ~BSTEventSink() {}  // 00

    virtual std::uint32_t ProcessEvent(const Event* a_event, void* a_source) = 0;  // 01
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x4b8a50 for the player's position
};

// The player, as far as this unit reads it: the part that tells its listeners where the player has been moved.
class PlayerCharacter
{
public:
    std::uint8_t                        unk000[0x390];   // 000
    BSTEventSource<PositionPlayerEvent> positionEvents;  // 390
};
static_assert(offsetof(PlayerCharacter, positionEvents) == 0x390, "PlayerCharacter::positionEvents offset");

extern PlayerCharacter* g_player3230778;  // 0x3230778

class BSTempEffect
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);  // callee at 0x4a9860
    virtual ~BSTempEffect();                                // 00

    // Effects live on the game's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTerrainEffect : public BSTempEffect, public BSTEventSink<PositionPlayerEvent>
{
public:
    // Starts without a model and listens for the player being moved.
    BSTerrainEffect() :
        BSTempEffect(nullptr, 0.0f),
        orientation(g_identityQuaternion331d790),
        location(g_zeroPoint20ced88),
        unk90(0.0f, 0.0f, 0.0f),
        unk9C(0),
        collisionFilter(0)
    {
        g_player3230778->positionEvents.AddEventSink(this);
    }
    ~BSTerrainEffect() override;
    std::uint32_t ProcessEvent(const PositionPlayerEvent* a_event, void* a_source) override;  // 01

    NiQuaternion          orientation;      // 38
    NiPoint3              location;         // 48
    std::uint32_t         unk54;            // 54
    BSTArray<void*>       unk58;            // 58
    BSTArray<void*>       unk70;            // 70
    NiPointer<NiAVObject> effectModel;      // 88
    NiPoint3              unk90;            // 90
    std::uint32_t         unk9C;            // 9C
    NiPointer<bhkWorld>   physicsWorld;     // A0
    std::uint32_t         collisionFilter;  // A8
    std::uint32_t         unkAC;            // AC
    NiPointer<NiNode>     followNode;       // B0; its release is not the one effectModel uses, so it points to another type
};
static_assert(offsetof(BSTerrainEffect, orientation) == 0x38, "BSTerrainEffect::orientation offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");

// Creates one effect with its default values.
template <class T, int Type>
BSTempEffect* ConcreteTempEffectFactory<T, Type>::Create()
{
    return new T;
}
