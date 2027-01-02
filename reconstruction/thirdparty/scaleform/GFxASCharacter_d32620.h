// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the virtual slots follow the merged thirdparty/scaleform/GFxASCharacter_d364b0.h, the function reference the merged thirdparty/scaleform/ScriptCall_d364b0.h and GASObject_d14b40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxASCharacter, GFxCharacter, GFxCharacter::GetEnvironment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// GFxASCharacter::CallNativeFunction, GFxASCharacter::CallFunction, NativeFunction, GASValueArray, data, size, capacity: GUESS(low); names as in the merged thirdparty/scaleform/GFxCharacter.h and MovieActionQueue_d45490.h, where these two are the virtual slots 0x56 and 0x55
// FunctionReference, FunctionReference::Init, FunctionReference::ReleaseAll, kFrameNotOwned, kFunctionNotOwned, function, localFrame, flags: GUESS(low) STANDIN
// ScriptCallBase, ScriptCall, result, thisObject, environment, argCount, firstArg: GUESS(low) STANDIN; the class whose virtual table is at 0x1a23588 and whose destructor of its own is the merged 0xcf3380
// FunctionObject, FunctionObject::Invoke, FunctionSlot06, FunctionSlot07, FunctionSlot08, FunctionSlot09: GUESS(low) STANDIN
// Slot01 to Slot1B, unk08: GUESS(low); virtual slots and fields whose names are unknown
// All parameters: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"

// A script function and the object with the variables around it. A flag for each says that the reference is not counted.
class FunctionReference
{
public:
    static constexpr std::uint8_t kFrameNotOwned = 1;
    static constexpr std::uint8_t kFunctionNotOwned = 2;

    FunctionReference(GASObject* a_function = nullptr) { Init(a_function); }

    void Init(GASObject* a_function, std::uint8_t a_flags = 0)
    {
        flags = a_flags;
        function = a_function;
        if (!(flags & kFunctionNotOwned) && function) {
            function->AddRef();
        }
        localFrame = nullptr;
    }

    // Gives up both references; the owner calls this when it is done with the function.
    void ReleaseAll()
    {
        if (!(flags & kFunctionNotOwned) && function) {
            function->Release();
        }
        function = nullptr;
        if (!(flags & kFrameNotOwned) && localFrame) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    GASObject*   function;  // 00
    GASObject*   localFrame;  // 08
    std::uint8_t flags;     // 10
};
static_assert(sizeof(FunctionReference) == 0x18, "FunctionReference size");

class ScriptCallBase
{
public:
    virtual ~ScriptCallBase() {}
};

// What a function gets when it is called: its object, the place for the result and where its arguments are on the stack.
class ScriptCall : public ScriptCallBase
{
public:
    ScriptCall(GASValue* a_result, GASObjectInterface* a_this, GASEnvironment* a_environment, std::int32_t a_argCount, std::uint32_t a_firstArg) :
        result(a_result), thisObject(a_this), environment(a_environment), argCount(a_argCount), firstArg(a_firstArg)
    {
    }
    ~ScriptCall() override { function.ReleaseAll(); }

    GASValue*           result;       // 08
    GASObjectInterface* thisObject;   // 10
    FunctionReference   function;     // 18
    GASEnvironment*     environment;  // 30
    std::int32_t        argCount;     // 38
    std::uint32_t       firstArg;     // 3C
};
static_assert(sizeof(ScriptCall) == 0x40, "ScriptCall size");

// A script object that can be called.
class FunctionObject : public GASObject
{
public:
    virtual void FunctionSlot06();
    virtual void FunctionSlot07();
    virtual void FunctionSlot08();
    virtual void FunctionSlot09();
    virtual void Invoke(const ScriptCall& a_call, GASObject* a_scope, const char* a_name);  // 0A
};

// A script function that the engine provides.
using NativeFunction = void (*)(const ScriptCall& a_call);

// The arguments of a call, the first one first. Partial view.
class GASValueArray
{
public:
    GASValue*   data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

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
    // Call a function as a method of this character; false when there is no function.
    bool CallNativeFunction(NativeFunction a_function, const GASValueArray& a_arguments);     // compared: 0xd32620
    bool CallFunction(const FunctionReference& a_function, const GASValueArray& a_arguments);  // compared: 0xd32fd0
};
