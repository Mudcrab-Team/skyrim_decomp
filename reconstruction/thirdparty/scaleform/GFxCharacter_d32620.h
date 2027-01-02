// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the members follow the merged thirdparty/scaleform/GFxCharacter.h, whose script classes differ from those of GASFnCall_d0c840.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GFxCharacter::GetEnvironment, resourceID, createdFrame, parentClip, matrix, movieDef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GetMovieRoot, depth, displayFlags, buttonFlags, handle, colorFactors: GUESS(low); the first five as in the merged GFxCharacter.h
// GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// GFxASCharacter::CallNativeFunction, GFxASCharacter::CallFunction: GUESS(low); names as in the merged GFxCharacter.h and MovieActionQueue_d45490.h, where these two are the virtual slots 0x56 and 0x55
// GFxASCharacter::SetPrototypeFrom: GUESS(low)
// Slot01 to Slot1B, unk names: GUESS(low); virtual slots and fields whose names are unknown
// All parameters: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GMatrix2D_d034f0.h"
#include "GRefCountNTSImpl.h"

class FunctionReference;
class GASValueArray;
class GFxCharacterHandle;
class GFxMovieDef;
class GFxSprite;
class ScriptCall;

// Anything that a movie clip can hold. Partial view.
class GFxCharacter : public GRefCountNTSImpl
{
public:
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
    virtual GFxMovieRoot* GetMovieRoot();  // 15
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C

    void*         unk10;               // 10
    void*         unk18;               // 18
    std::uint32_t resourceID;          // 20
    std::int32_t  depth;               // 24
    std::int64_t  createdFrame;        // 28
    GFxSprite*    parentClip;          // 30
    float         colorFactors[4][2];  // 38, a factor and an addend for each color
    GMatrix2D     matrix;              // 58
    std::uint64_t unk70;               // 70
    std::uint64_t unk78;               // 78
    std::uint64_t unk80;               // 80
    std::uint32_t unk88;               // 88
    std::uint32_t unk8C;               // 8C
    std::uint32_t unk90;               // 90
    std::uint16_t unk94;               // 94
    std::uint16_t displayFlags;        // 96
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    // Call a function as a method of this character; false when there is no function.
    bool CallNativeFunction(void (*a_function)(const ScriptCall& a_call), const GASValueArray& a_arguments);  // compared: 0xd32620
    bool CallFunction(const FunctionReference& a_function, const GASValueArray& a_arguments);                  // compared: 0xd32fd0

    // Takes over the prototype that a constructor gives to its objects.
    void SetPrototypeFrom(GASObjectInterface* a_constructor);  // compared: 0xd38650

    std::uint64_t       unk0B0;       // 0B0
    std::uint64_t       unk0B8;       // 0B8
    std::uint64_t       unk0C0;       // 0C0
    GFxMovieDef*        movieDef;     // 0C8
    GFxCharacterHandle* handle;       // 0D0
    std::uint64_t       unk0D8;       // 0D8
    std::uint64_t       unk0E0;       // 0E0
    std::uint32_t       buttonFlags;  // 0E8
    std::uint32_t       unk0EC;       // 0EC
    std::uint64_t       unk0F0;       // 0F0
    std::uint64_t       unk0F8;       // 0F8
    std::uint64_t       unk100;       // 100
    std::uint64_t       unk108;       // 108
};
static_assert(offsetof(GFxASCharacter, unk0B0) == 0xB0, "GFxASCharacter::unk0B0 offset");
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");
