// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the body of 0x5bb9d0 is adapted from the Fallout 4 decompilation cited below; layout, slots and calls follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ActiveEffect::SaveGame from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_f_o2.cpp:393
// ActiveEffect, ReferenceEffect, ReferenceEffectController, BGSSaveGameBuffer, MagicTarget, Actor, TESForm: EXE_RTTI
// BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::sub_140599930, BGSSaveGameBuffer::sub_140599B20, BGSSaveGameBuffer::sub_140599C90, MagicTarget::GetMagicTargetFormID: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffect::SaveGame, hitEffectController, caster, target, source, hitEffects, displacementSpell, elapsedSeconds, duration, magnitude, flags, conditionStatus, castingSource, ReferenceEffect::GetType, ReferenceEffect::SaveGame, ReferenceEffectController::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, ActorHandlePtr, HitEffectNode, HitEffectNode::item, HitEffectNode::next, BGSSaveGameBuffer::SaveData, a_buffer, a_data, a_size, a_elemSize, a_flags, a_form, a_formID, a_count, a_position, SlotNN, unk10, unk38, unk48, unk86, unk8C: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: declared in the included BSPointerHandleLookup.h, labelled there
// uniqueID: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor : public TESForm, public BSHandleRefObject
{
};

// The handle of an actor. The copy constructor is written out because the image copies the handle through memory.
template <>
class BSPointerHandle<Actor>
{
public:
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;  // the lookup is at 0x18ff80

class MagicTarget
{
public:
    std::uint32_t GetMagicTargetFormID();  // callee at 0x5d2e40
};

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elemSize, std::uint32_t a_flags);  // callee at 0x639f00
    void SaveForm(const TESForm* a_form, std::uint32_t a_flags);                                                     // callee at 0x639b00
    void sub_140599930(std::uint32_t a_formID, std::uint32_t a_flags);                                               // callee at 0x639a80; saves a form ID
    std::uint32_t sub_140599B20();                                                                                   // callee at 0x639c70; leaves room for a count
    void sub_140599C90(std::uint32_t a_count, std::uint32_t a_position);                                             // callee at 0x639de0; fills the count in

    // Saves one value.
    template <class T>
    void SaveData(const T& a_data)
    {
        SaveDataEndian(&a_data, sizeof(T), sizeof(T), 0);
    }
};

class ReferenceEffect
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual std::uint32_t GetType() const;               // 2C
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 2D
};

// One entry of the list of hit effects.
struct HitEffectNode
{
    ReferenceEffect* item;  // 00
    HitEffectNode*   next;  // 08
};

class ReferenceEffectController
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 21

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ReferenceEffectController) == 0x20, "ReferenceEffectController size");

class ActiveEffect
{
public:
    virtual ~ActiveEffect();

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x5bb9d0; virtual slot 08 of the table

    ReferenceEffectController hitEffectController;  // 08
    std::uint8_t              unk28[0xC];           // 28
    ActorHandle               caster;               // 34
    std::uint8_t              unk38[0x18];          // 38
    MagicTarget*              target;               // 50
    TESForm*                  source;               // 58
    HitEffectNode*            hitEffects;           // 60
    TESForm*                  displacementSpell;    // 68
    float                     elapsedSeconds;       // 70
    float                     duration;             // 74
    float                     magnitude;            // 78
    std::uint32_t             flags;                // 7C
    std::uint32_t             conditionStatus;      // 80
    std::uint16_t             uniqueID;             // 84
    std::uint16_t             unk86;                // 86
    std::uint32_t             castingSource;        // 88
};
static_assert(offsetof(ActiveEffect, caster) == 0x34, "ActiveEffect::caster offset");
static_assert(offsetof(ActiveEffect, hitEffects) == 0x60, "ActiveEffect::hitEffects offset");
static_assert(offsetof(ActiveEffect, castingSource) == 0x88, "ActiveEffect::castingSource offset");
