// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_8_f2.cpp:189
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_2_f4.cpp:150 resembles ToActor (found by the origin check; nothing was adapted from it; CC0-1.0)
// TESObjectREFR::SetScale: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESBoundObject, TESNPC, Actor, PlayerCharacter, bhkCharacterController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESBoundObject::IsMarker, TESObjectREFR::InitHavok, Get3D1, Get3D2, Actor::RemoveCharController, GetCharController, refScale, TESObjectREFR::GetScale, fallStartHeight, pitchAngle, rollAngle, a_firstPerson, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::GetScale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// g_static31df2e8, g_static31df2f0: GUESS(low); as in the merged unmapped/support/TESDataHandler_1b72e0.h
// g_player3230778: GUESS(low); the name merged units give this address
// kTextureSetForm, kNPCForm, kScaleChange, kMinScale, kMaxScale, SetLocalScale, UpdateWorldData, ToActor, a_object, a_scale, a_form, Slot<number>, unk<offset>: GUESS(low)
// NiAVObject, NiUpdateData, TESForm, BSHandleRefObject: from the included headers, labelled there
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_8fcd50.h"
#include "../../unmapped/support/BSHandleRefObject_194050.h"
#include "../forms/TESForm_2e1810.h"

// Two more kinds of forms.
constexpr FormType kTextureSetForm = static_cast<FormType>(7);
constexpr FormType kNPCForm = static_cast<FormType>(43);

// An object that can be placed.
class TESBoundObject : public TESForm
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual bool IsMarker();  // 42
};

class TESNPC : public TESBoundObject
{
public:
    float GetScale();  // callee at 0x3c65c0
};

// Moves an actor through the physics world.
class bhkCharacterController
{
public:
    std::uint32_t unk000[144];      // 000
    float         fallStartHeight;  // 240
    std::uint32_t unk244[2];        // 244
    float         pitchAngle;       // 24C
    float         rollAngle;        // 250
};
static_assert(offsetof(bhkCharacterController, fallStartHeight) == 0x240, "bhkCharacterController::fallStartHeight offset");
static_assert(offsetof(bhkCharacterController, rollAngle) == 0x250, "bhkCharacterController::rollAngle offset");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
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
    virtual void InitHavok();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;                    // 70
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
    virtual void Slot86();  // 86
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

    void SetScale(float a_scale);  // compared: 0x2e6f80

    // How many times its plain size the object has; a person's own height counts too.
    float GetScale() const
    {
        float scale = refScale * 0.01f;
        if (objectReference && objectReference->formType == kNPCForm) {
            scale *= static_cast<TESNPC*>(objectReference)->GetScale();
        }
        return scale;
    }

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[10];        // 48
    std::uint16_t   refScale;         // 98, in hundredths
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void RemoveCharController();  // A8

    bhkCharacterController* GetCharController() const;  // callee at 0x675310
};

class PlayerCharacter : public Actor
{
};

// The form as an actor, or null when it is something else.
inline Actor* ToActor(TESObjectREFR* a_form)
{
    return a_form->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_form) : nullptr;
}

// Gives an object its own scale, which is never negative.
inline void SetLocalScale(NiAVObject* a_object, float a_scale)
{
    a_object->local.scale = std::abs(a_scale);
}

// Passes the place and scale of an object on to what depends on it.
inline void UpdateWorldData(NiAVObject* a_object)
{
    NiUpdateData data;
    a_object->UpdateObjectUpwards(data);
}

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
extern TESBoundObject*  g_static31df2e8;  // data at 0x31df2e8
extern TESBoundObject*  g_static31df2f0;  // data at 0x31df2f0
