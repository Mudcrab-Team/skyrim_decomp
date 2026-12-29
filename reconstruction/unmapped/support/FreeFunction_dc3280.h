// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountNTSImpl: declared and labelled in the included thirdparty/scaleform/GRefCountNTSImpl.h
// SetFocus_dc3280, Character_dc3280, CharacterPtr_dc3280, StringNode_dc3280, String_dc3280, Value_dc3280, VariableQuery_dc3280, MovieRoot_dc3280, Context_dc3280, Environment_dc3280, FnCall_dc3280: GUESS(low) STANDIN
// their members, slots, constants, parameters and unk fields: GUESS(low)
#pragma once

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Environment_dc3280;

// A counted character of a movie.
class Character_dc3280 : public GRefCountNTSImpl
{
public:
    virtual void Slot01_dc3280();  // 01
    virtual void Slot02_dc3280();  // 02
    virtual void Slot03_dc3280();  // 03
    virtual void Slot04_dc3280();  // 04
    virtual void Slot05_dc3280();  // 05
    virtual void Slot06_dc3280();  // 06
    virtual void Slot07_dc3280();  // 07
    virtual void Slot08_dc3280();  // 08
    virtual void Slot09_dc3280();  // 09
    virtual void Slot0A_dc3280();  // 0A
    virtual void Slot0B_dc3280();  // 0B
    virtual void Slot0C_dc3280();  // 0C
    virtual void Slot0D_dc3280();  // 0D
    virtual void Slot0E_dc3280();  // 0E
    virtual void Slot0F_dc3280();  // 0F
    virtual void Slot10_dc3280();  // 10
    virtual void Slot11_dc3280();  // 11
    virtual void Slot12_dc3280();  // 12
    virtual void Slot13_dc3280();  // 13
    virtual void Slot14_dc3280();  // 14
    virtual void Slot15_dc3280();  // 15
    virtual void Slot16_dc3280();  // 16
    virtual void Slot17_dc3280();  // 17
    virtual void Slot18_dc3280();  // 18
    virtual void Slot19_dc3280();  // 19
    virtual void Slot1A_dc3280();  // 1A
    virtual void Slot1B_dc3280();  // 1B
    virtual void Slot1C_dc3280();  // 1C
    virtual void Slot1D_dc3280();  // 1D
    virtual void Slot1E_dc3280();  // 1E
    virtual void Slot1F_dc3280();  // 1F
    virtual void Slot20_dc3280();  // 20
    virtual void Slot21_dc3280();  // 21
    virtual void Slot22_dc3280();  // 22
    virtual void Slot23_dc3280();  // 23
    virtual void Slot24_dc3280();  // 24
    virtual void Slot25_dc3280();  // 25
    virtual void Slot26_dc3280();  // 26
    virtual void Slot27_dc3280();  // 27
    virtual void Slot28_dc3280();  // 28
    virtual void Slot29_dc3280();  // 29
    virtual void Slot2A_dc3280();  // 2A
    virtual void Slot2B_dc3280();  // 2B
    virtual void Slot2C_dc3280();  // 2C
    virtual void Slot2D_dc3280();  // 2D
    virtual void Slot2E_dc3280();  // 2E
    virtual void Slot2F_dc3280();  // 2F
    virtual void Slot30_dc3280();  // 30
    virtual void Slot31_dc3280();  // 31
    virtual void Slot32_dc3280();  // 32
    virtual void Slot33_dc3280();  // 33
    virtual void Slot34_dc3280();  // 34
    virtual void Slot35_dc3280();  // 35
    virtual void Slot36_dc3280();  // 36
    virtual bool IsFocusEnabled_dc3280() const;       // 37
};

// Holds one reference to a character.
class CharacterPtr_dc3280
{
public:
    CharacterPtr_dc3280() :
        object(nullptr)
    {}
    CharacterPtr_dc3280(const CharacterPtr_dc3280&) = delete;
    CharacterPtr_dc3280& operator=(const CharacterPtr_dc3280&) = delete;
    ~CharacterPtr_dc3280()
    {
        if (object) {
            object->Release();
        }
    }

    CharacterPtr_dc3280& operator=(Character_dc3280* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        if (object) {
            object->Release();
        }
        object = a_object;
        return *this;
    }

    Character_dc3280* object;  // 00
};

// One interned text.
struct StringNode_dc3280
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Gives up one reference and returns the text when nothing uses it.
    void DropReference()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00[2];  // 00
    std::uint32_t refCount;  // 10
};

// Holds one reference to an interned text.
struct String_dc3280
{
    ~String_dc3280() { node->DropReference(); }

    StringNode_dc3280* node;  // 00
};

// A script value.
struct Value_dc3280
{
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kBoolean = 2;
    static constexpr std::uint8_t kString = 5;
    static constexpr std::uint8_t kCharacter = 7;

    Value_dc3280() :
        type(kUndefined)
    {}
    ~Value_dc3280();  // callee at 0xd0be30

    void SetBool(bool a_flag)
    {
        DropRefs();
        type = kBoolean;
        flag = a_flag;
    }

    String_dc3280 ToString(Environment_dc3280* a_environment) const { return ToStringImpl(a_environment, -1, false); }

    void              DropRefs();  // callee at 0xd0cd70
    String_dc3280     ToStringImpl(Environment_dc3280* a_environment, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0
    Character_dc3280* ToCharacter(Environment_dc3280* a_environment) const;  // callee at 0xd0dda0
    std::uint32_t     ToUInt32(Environment_dc3280* a_environment) const;     // callee at 0xd0eff0

    std::uint8_t type;  // 00
    union
    {
        std::uint64_t unk08;  // 08
        bool          flag;   // 08, when the value is a boolean
    };
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Value_dc3280) == 0x20, "Value_dc3280 size");

// What a variable is looked up by.
struct VariableQuery_dc3280
{
    VariableQuery_dc3280(const String_dc3280& a_name, Value_dc3280* a_result) :
        name(&a_name), result(a_result), unk20(0), unk28(0)
    {
        // Clears the two middle places.
        _mm_storeu_si128(reinterpret_cast<__m128i*>(unk10), _mm_setzero_si128());
    }

    const String_dc3280* name;    // 00
    Value_dc3280*        result;  // 08
    std::uint64_t        unk10[2];  // 10
    std::uint64_t        unk20;   // 20
    std::uint32_t        unk28;   // 28
};

class MovieRoot_dc3280
{
public:
    void SetKeyboardFocusTo(Character_dc3280* a_character, std::uint32_t a_controller);  // callee at 0xd51eb0
};

// The settings that decide whether a controller can be named.
struct Context_dc3280
{
    std::uint8_t unk000[0x558];  // 000
    std::uint8_t unk558;         // 558
};

struct Environment_dc3280
{
    bool              GetVariable(VariableQuery_dc3280& a_query, void* a_arg2, void* a_arg3);  // callee at 0xd24f00
    MovieRoot_dc3280* GetMovieRoot() const;                                                    // callee at 0xd27d70

    std::uint8_t    unk00[0xF0];  // 00
    Context_dc3280* context;      // F0
};
static_assert(offsetof(Environment_dc3280, context) == 0xF0, "Environment_dc3280::context offset");

// What a script call hands to a native function.
struct FnCall_dc3280
{
    Value_dc3280* Arg(std::int32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t       unk00;     // 00
    Value_dc3280*       result;    // 08
    std::uint64_t       unk10[4];  // 10
    Environment_dc3280* env;       // 30
    std::int32_t        numArgs;   // 38
};
static_assert(offsetof(FnCall_dc3280, env) == 0x30, "FnCall_dc3280::env offset");

void SetFocus_dc3280(FnCall_dc3280& a_call);  // compared: 0xdc3280
