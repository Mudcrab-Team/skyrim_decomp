// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the virtual slots follow the merged thirdparty/scaleform/GFxASCharacter_d364b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GFxCharacter::GetEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxASCharacter::SetPrototypeFrom, kPrototype: GUESS(low)
// Slot01 to Slot1B, unk08: GUESS(low); virtual slots and fields whose names are unknown
// All parameters: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "GASFnCall_d0c840.h"

// guess: the built-in name of the member of a constructor that holds the prototype of its objects.
constexpr auto kPrototype = static_cast<GASGlobalContext::BuiltinIndex>(0x4D);

// Anything that a movie clip can hold. Partial view.
class GFxCharacter
{
public:
    virtual ~GFxCharacter();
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
    virtual GASEnvironment* GetEnvironment();  // 1C

    std::uint64_t unk08[18];  // 08
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // Takes over the prototype that a constructor gives to its objects.
    void SetPrototypeFrom(GASObjectInterface* a_constructor);  // compared: 0xd38650
};
