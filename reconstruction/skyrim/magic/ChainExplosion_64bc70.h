// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE names; CommonLibSSE-NG names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:707
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChainExplosion::ProcessEvent, ChainToNextTarget, UnregisterSink: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Explosion, TESForm, TESObjectREFR, Actor, Projectile, NiPoint3, BSTEventSink, BSTEventSource, BSTEventSink::ProcessEvent, BSEventNotifyControl, kContinue, kStop, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CreateRefHandle, g_chainEffectivenessLoss, contactPoint, projectilePower, unk008 to unk184: GUESS(low)
// nextOrigin, pastTargets, currentTarget, timer, effectiveness, waiting, ChainExplosion, BeamProjectileImpactEvent, projectile: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Adapted bodies: NiPoint3::operator= (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:731, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp:731 (NiPoint3::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3aa130.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");


class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

class Projectile;

void CreateRefHandle(BSPointerHandle<Actor>& a_out, Actor* a_reference);  // compared callee: 0x17e4b0

extern float g_chainEffectivenessLoss;  // 0x20aaf28

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct BeamProjectileImpactEvent
{
    Projectile* projectile;  // 00
    NiPoint3 contactPoint;   // 08
};

enum class BSEventNotifyControl
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void UnregisterSink(BSTEventSink<Event>* a_sink);  // compared callee: 0x64ced0
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                      // 00
    virtual BSEventNotifyControl ProcessEvent(const Event& a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

class Explosion
{
public:
    virtual ~Explosion();  // 00

    std::uint8_t unk008[0x140];  // 008
};
static_assert(sizeof(Explosion) == 0x148, "Explosion size");

class ChainExplosion : public Explosion, public BSTEventSink<BeamProjectileImpactEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BeamProjectileImpactEvent& a_event, BSTEventSource<BeamProjectileImpactEvent>* a_source) override;  // compared: 0x64bc70

    // Weakens the chain, forgets the current target and records the empty handle as the newest one.
    void ChainToNextTarget()
    {
        effectiveness -= g_chainEffectivenessLoss;
        BSPointerHandle<Actor> next;
        CreateRefHandle(next, nullptr);
        currentTarget = next;
        pastTargets.Add<const BSPointerHandle<Actor>&>(currentTarget);
    }

    NiPoint3 nextOrigin;                                                     // 150
    std::uint32_t unk15C;                                                    // 15C
    BSTArray<BSPointerHandle<Actor>, BSTArrayHeapAllocator> pastTargets;      // 160
    BSPointerHandle<Actor> currentTarget;                                    // 178
    std::uint8_t unk17C[0x18];                                               // 17C
    float timer;                                                             // 194
    float effectiveness;                                                     // 198
    float projectilePower;                                                   // 19C
    bool waiting;                                                            // 1A0
};
