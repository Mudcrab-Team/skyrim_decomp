// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; merged units; type information of the executable; the pinned image listing).
// Code origin: ApplyGravity and NiACos are adapted from the cited sibling, Move(offset) follows a merged unit; the other declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ApplyGravity and NiACos, from the first sibling file below (CC0-1.0); Move(const NiPoint3&), from the merged skyrim_shared/refs/Projectile_7ffa80.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_0_f2.cpp:382
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_2_o2.cpp:281 (Projectile::Move)
// Projectile::Move, ApplyGravity, NiACos: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged Projectile_7ffa80.h calls the two other forms of Move by their addresses
// Projectile, TESObjectREFR, NiTransform, OBJ_REFR, rotate, translate, scale, data, objectReference, angle, location, GetLinearVelocity, IsMissileProjectile, IsGrenadeProjectile, IsFlameProjectile, IsBeamProjectile, Unk_A6, IsBarrierProjectile, OnKill, Process3D, PostLoad3D, UpdateImpl, ProcessImpacts, GetPowerSpeedMult, GetWeaponSpeedMult, GetGravity, velocity, linearVelocity, Projectile::flags, NiAVObject, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// bhkSimpleShapePhantom: EXE_RTTI STANDIN
// GetTransform805070, shapePhantom, phantomLock: GUESS(low); as in the merged Projectile_7ffa80.h
// GetPitch, SetRotationX, kMovedBit, kGravityAcceleration, kMaxPitch, gravity, drop, oldLength, newMovement, newLength, turn, pitch, newPitch, guard, transform, start, end, a_offset, a_movement, a_value, a_transform, Slot*, unk*: GUESS(low)
// BSSpinLock, BSSpinLockGuard, NiPoint3, TESForm: from the included headers, labelled there
// RULE-EXCEPTION: R1, partial views of NiTransform, OBJ_REFR, TESObjectREFR and Projectile; the merged ones have no lock and no phantom together
// a_angleX, a_delta, a_from, a_to, a_root, a_velocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "skyrim_shared/forms/TESForm.h"

class NiAVObject;
class TESBoundObject;

// A rotation, a place and a scale.
class NiTransform
{
public:
    // Leaves the rotation and the scale open; the point starts at the origin.
    NiTransform() {}

    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(offsetof(NiTransform, translate) == 0x24, "NiTransform::translate offset");

// The shape that a projectile moves through the world.
class bhkSimpleShapePhantom
{
public:
    // noexcept: as in the recorded bhkSimpleShapePhantom_805070.h; the lock is held at the call, the later Move has the exception-table entry, and the recorded body cannot throw
    void GetTransform805070(NiTransform* a_transform) const noexcept;  // callee at 0x805070
};

// Where a reference stands and what it is an instance of.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. Partial view: one base, and the members up to the place.
class TESObjectREFR : public TESForm
{
public:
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
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    float GetPitch() const { return data.angle.x; }

    // Turns the reference about its x axis.
    void SetRotationX(float a_angleX);  // callee at 0x2f0d20

    std::uint64_t unk20[4];  // 20
    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// A projectile in the world. Partial view: the slots after the gravity and the members after the flags are left out.
class Projectile : public TESObjectREFR
{
public:
    // guess: set once the projectile has moved for the first time.
    static constexpr std::uint32_t kMovedBit = 31;

    virtual bool  IsMissileProjectile();                              // A2
    virtual bool  IsGrenadeProjectile();                              // A3
    virtual bool  IsFlameProjectile();                                // A4
    virtual bool  IsBeamProjectile();                                 // A5
    virtual void  Unk_A6();                                           // A6
    virtual bool  IsBarrierProjectile();                              // A7
    virtual void  OnKill();                                           // A8
    virtual void  Process3D();                                        // A9
    virtual void  PostLoad3D(NiAVObject* a_root);                     // AA
    virtual void  UpdateImpl(float a_delta) = 0;                      // AB
    virtual bool  ProcessImpacts();                                   // AC
    virtual void  SlotAD();                                           // AD
    virtual bool  SlotAE();                                           // AE
    virtual float GetPowerSpeedMult() const;                          // AF
    virtual float GetWeaponSpeedMult() const;                         // B0
    virtual void  SlotB1();                                           // B1
    virtual void  SlotB2();                                           // B2
    virtual void  SlotB3();                                           // B3
    virtual void  SlotB4();                                           // B4
    virtual float GetGravity();                                       // B5

    void Move(float a_delta);                                // compared: 0x7ff810
    void Move(const NiPoint3& a_from, const NiPoint3& a_to);  // callee at 0x7ffb90

    // Moves the projectile by an offset from where its phantom is; without a phantom nothing happens.
    void Move(const NiPoint3& a_offset)
    {
        BSSpinLockGuard guard(phantomLock);
        if (shapePhantom) {
            NiTransform transform;
            shapePhantom->GetTransform805070(&transform);
            NiPoint3 start = transform.translate;
            NiPoint3 end = start + a_offset;
            Move(start, end);
        }
    }

    bool ApplyGravity(const NiPoint3& a_movement, float a_delta);

    std::uint64_t          unk0A0[9];       // 0A0
    bhkSimpleShapePhantom* shapePhantom;    // 0E8
    BSSpinLock             phantomLock;     // 0F0
    NiPoint3               velocity;        // 0F8
    NiPoint3               linearVelocity;  // 104
    std::uint64_t          unk110[24];      // 110
    std::uint32_t          unk1D0;          // 1D0
    std::uint32_t          flags;           // 1D4
    std::uint64_t          unk1D8;          // 1D8
};
static_assert(offsetof(Projectile, shapePhantom) == 0xE8, "Projectile::shapePhantom offset");
static_assert(offsetof(Projectile, linearVelocity) == 0x104, "Projectile::linearVelocity offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

// The arc cosine of a value that may lie a little outside its range.
inline float NiACos(float a_value)
{
    if (a_value > -1.0f) {
        if (a_value < 1.0f) {
            return std::acos(a_value);
        }
        return 0.0f;
    }
    return 3.1415927f;
}

// Game units that gravity of one adds to the speed per second.
const float kGravityAcceleration = 686.37866f;

// Nothing tips farther up or down than 89 degrees.
const float kMaxPitch = 1.5533431f;

// Changes the speed by the fall of one step and tips the projectile the way it now flies. Returns whether gravity acts on it.
inline bool Projectile::ApplyGravity(const NiPoint3& a_movement, float a_delta)
{
    const float gravity = GetGravity();
    if (gravity != 0.0f) {
        const float drop = a_delta * kGravityAcceleration * gravity;
        linearVelocity.z -= drop;

        // The old path, the new path and the fall form a triangle; the law of cosines gives the angle between the paths.
        const float    oldLength = std::sqrt(a_movement.SqrLength());
        const NiPoint3 newMovement(a_movement.x, a_movement.y, a_movement.z - drop);
        const float    newLength = std::sqrt(newMovement.SqrLength());
        const float    turn = NiACos((drop * drop - oldLength * oldLength - newLength * newLength) / (-2.0f * oldLength * newLength));

        const float pitch = GetPitch() + turn;
        if (pitch < -kMaxPitch) {
            SetRotationX(-kMaxPitch);
        } else {
            float newPitch = pitch;
            if (pitch > kMaxPitch) {
                newPitch = kMaxPitch;
            }
            SetRotationX(newPitch);
        }
        return true;
    }
    return false;
}
