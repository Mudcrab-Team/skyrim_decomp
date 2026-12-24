// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/support/MagicCaster_5ca880.h, unmapped/support/ActorMagicCaster_5cda50.h and unmapped/leaves/StaticDataReaders.h, labelled there; CrashLogger PDB names through them; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// MagicCaster_5ca100::Update: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// STATE_NONE, STATE_START, STATE_CHARGING, STATE_READY, STATE_RELEASE, STATE_STOP, STATE_CONCENTRATING, pSpell, fMaxTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// State, CONSTANT_EFFECT, FIRE_AND_FORGET, SELF, TOUCH, SpellChargeComplete, GetCastingType, GetDelivery, GetMaxConcentrationTime, pCurrentSpell, eState, fCastingTimer, fNextTargetUpdate, fProjectileTimer, afDelta, SetNextTargetUpdate: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// CastingType_5ca100, CONCENTRATION_5ca100, Delivery_5ca100, AIMED_5ca100: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// view: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// afTime: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// MagicCaster_5ca100: GUESS(low) STANDIN; partial view of MagicCaster (unmapped/support/MagicCaster_5ca880.h), only what the code uses is declared
// MagicItem_5ca100: GUESS(low) STANDIN; partial view of MagicItem (unmapped/support/MagicCaster_5ca880.h), only what the code uses is declared
// Function5ce170, unk08, unk38, Unk_00 to Unk_58: GUESS(low); names chosen here
// Function266090, p: GUESS(low); as repository unit 0x266090 names it
// MagicCaster, MagicItem, MagicCaster::Fire, MagicCaster::InterruptCast, MagicCaster::PlayReleaseSound: from unmapped/support/MagicCaster_5ca880.h, labelled there
// ActorMagicCaster, ActorMagicCaster::sub_14054F880: CRASHLOGGER_PDB(59818@2026.10.24); from unmapped/support/ActorMagicCaster_5cda50.h, labelled there
// StaticDataReaders, StaticDataReaders::ReadStatic1537d0: from unmapped/leaves/StaticDataReaders.h, labelled there
// BGSProjectile: GUESS(low); only declared here, as the class the two callees name
#pragma once

#include <cstdint>

#include "../leaves/StaticDataReaders.h"
#include "ActorMagicCaster_5cda50.h"
#include "MagicCaster_5ca880.h"

class BGSProjectile;

float Function266090(const BGSProjectile* p);  // callee at 0x266090

enum CastingType_5ca100
{
    CONSTANT_EFFECT = 0,
    FIRE_AND_FORGET = 1,
    CONCENTRATION_5ca100 = 2
};

enum Delivery_5ca100
{
    SELF = 0,
    TOUCH = 1,
    AIMED_5ca100 = 2
};

// Partial view of MagicItem: its table up to the last slot that is called.
class MagicItem_5ca100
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
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual CastingType_5ca100 GetCastingType() const;  // 55
    virtual void Unk_56();  // 56
    virtual Delivery_5ca100 GetDelivery() const;  // 57
    virtual void Unk_58();  // 58
    virtual float GetMaxConcentrationTime() const;  // 59
};

// Partial view of MagicCaster: the members the update uses; the unknown members only keep the places.
class MagicCaster_5ca100
{
public:
    enum State
    {
        STATE_NONE = 0,
        STATE_START = 1,
        STATE_CHARGING = 2,
        STATE_READY = 3,
        STATE_RELEASE = 4,
        STATE_STOP = 5,
        STATE_CONCENTRATING = 6
    };

    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    // Not reconstructed here; guess: handles the end of charging.
    virtual void SpellChargeComplete();  // 05

    // Counts the charge timer down while charging and, when it runs out, makes the caster ready, calls SpellChargeComplete and, if still ready, passes 2 to the actor caster; while concentrating on a spell, advances the casting timer and, for a concentration spell, plays the release sound of an aimed one again when the projectile timer runs out, then interrupts after the maximum time or else fires again when the next update time is reached.
    void Update(float afDelta);

    // Sets the next update time to the given time plus the interval read from static data.
    void SetNextTargetUpdate(float afTime)
    {
        fNextTargetUpdate = StaticDataReaders::ReadStatic1537d0() + afTime;
    }

    BGSProjectile* Function5ce170();  // callee at 0x5ce170, not reconstructed here; guess: gives the projectile for the current spell

    std::uint64_t     unk08[4];           // 08
    MagicItem*        pCurrentSpell;      // 28
    State             eState;             // 30
    float             fCastingTimer;      // 34
    std::uint64_t     unk38;              // 38
    float             fNextTargetUpdate;  // 40
    float             fProjectileTimer;   // 44
};
static_assert(sizeof(MagicCaster_5ca100) == 0x48, "MagicCaster_5ca100 size");
