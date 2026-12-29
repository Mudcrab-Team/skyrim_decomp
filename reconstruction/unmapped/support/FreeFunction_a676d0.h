// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the interfaces follow the merged bsscript/IVirtualMachine.h and SkyrimVM_9db370.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IVirtualMachine_a676d0, IObjectHandlePolicy_a676d0, SkyrimVM_a676d0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); views with the one call of the interface that the merged header leaves without parameters
// BSScript::IFunctionArguments, BSScript::ZeroFunctionArguments, BSScript::IStackCallbackFunctor: EXE_RTTI
// ArgumentList, GetObjectHandlePolicy, DispatchMethodCall, EmptyHandle, GetHandleForObject, VMHandle, VMTypeID, impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functiona676d0, GetDefaultObject, SlotNN, unkNN, kQuestType, kDefaultObject144, g_skyrimVM21a36e0, g_text19b2f08, g_text19b2fc8, g_text19b2fd8, a_unused, a_on, a_index, a_typeID, a_object, a_handle, a_class, a_function, a_arguments, a_callback, a_output: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bscore/BSTSmartPointer_194880.h"

class TESForm;

using VMHandle = std::uint64_t;
using VMTypeID = std::uint32_t;

void ReportMissingEventName();

// The name of a script class or function. The guard and what it calls are guesses taken over from ScriptEventName in bsscript/SkyrimVM_9db370.h; the callers here pass arrays.
class ScriptName_a676d0 : public BSFixedString
{
public:
    explicit ScriptName_a676d0(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

namespace BSScript
{
    class ArgumentList;

    // Gives a script function its arguments.
    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();                              // 00, callee at 0x1496cf0
        virtual bool operator()(ArgumentList& a_output) const = 0;  // 01
    };

    // No arguments at all.
    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        bool operator()(ArgumentList& a_output) const override;  // 01
    };

    // Told when a script function has returned.
    class IStackCallbackFunctor : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IStackCallbackFunctor();  // 00
    };
}

// Turns game objects into the handles that scripts use.
class IObjectHandlePolicy_a676d0
{
public:
    virtual ~IObjectHandlePolicy_a676d0();                                                      // 00
    virtual void     Slot01();                                                                  // 01
    virtual void     Slot02();                                                                  // 02
    virtual VMHandle EmptyHandle() const;                                                       // 03
    virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const TESForm* a_object) const;      // 04
};

// The machine that runs the scripts.
class IVirtualMachine_a676d0 : public BSIntrusiveRefCounted
{
public:
    virtual ~IVirtualMachine_a676d0();                      // 00
    virtual void Slot01();                                  // 01
    virtual void Slot02();                                  // 02
    virtual void Slot03();                                  // 03
    virtual void Slot04();                                  // 04
    virtual void Slot05();                                  // 05
    virtual void Slot06();                                  // 06
    virtual void Slot07();                                  // 07
    virtual void Slot08();                                  // 08
    virtual void Slot09();                                  // 09
    virtual void Slot0A();                                  // 0A
    virtual void Slot0B();                                  // 0B
    virtual void Slot0C();                                  // 0C
    virtual void Slot0D();                                  // 0D
    virtual void Slot0E();                                  // 0E
    virtual void Slot0F();                                  // 0F
    virtual void Slot10();                                  // 10
    virtual void Slot11();                                  // 11
    virtual void Slot12();                                  // 12
    virtual void Slot13();                                  // 13
    virtual void Slot14();                                  // 14
    virtual void Slot15();                                  // 15
    virtual void Slot16();                                  // 16
    virtual void Slot17();                                  // 17
    virtual void Slot18();                                  // 18
    virtual void Slot19();                                  // 19
    virtual void Slot1A();                                  // 1A
    virtual void Slot1B();                                  // 1B
    virtual void Slot1C();                                  // 1C
    virtual void Slot1D();                                  // 1D
    virtual void Slot1E();                                  // 1E
    virtual void Slot1F();                                  // 1F
    virtual void Slot20();                                  // 20
    virtual void Slot21();                                  // 21
    virtual void Slot22();                                  // 22
    virtual void Slot23();                                  // 23
    virtual void Slot24();                                  // 24
    virtual void Slot25();                                  // 25
    virtual void Slot26();                                  // 26
    virtual void Slot27();                                  // 27
    virtual bool DispatchMethodCall(VMHandle a_handle, const BSFixedString& a_class, const BSFixedString& a_function, BSScript::IFunctionArguments* a_arguments, BSTSmartPointer<BSScript::IStackCallbackFunctor>& a_callback);  // 28
    virtual void Slot29();                                  // 29
    virtual void Slot2A();                                  // 2A
    virtual void Slot2B();                                  // 2B
    virtual void Slot2C();                                  // 2C
    virtual IObjectHandlePolicy_a676d0* GetObjectHandlePolicy();  // 2D
};

// The game's side of the machine.
struct SkyrimVM_a676d0
{
    std::uint8_t                            unk000[0x210];  // 000
    BSTSmartPointer<IVirtualMachine_a676d0> impl;           // 210
};
static_assert(offsetof(SkyrimVM_a676d0, impl) == 0x210, "SkyrimVM_a676d0::impl offset");

extern SkyrimVM_a676d0* g_skyrimVM21a36e0;  // data at 0x21a36e0
extern const char       g_text19b2f08[];    // data at 0x19b2f08, the name of a script
extern const char       g_text19b2fc8[];    // data at 0x19b2fc8, the name of one of its functions
extern const char       g_text19b2fd8[];    // data at 0x19b2fd8, the name of another one

// The form in a place of the default objects.
TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440

constexpr std::uint32_t kDefaultObject144 = 0x144;
constexpr VMTypeID      kQuestType = 0x4D;

void Functiona676d0(void* a_unused, bool a_on);  // compared: 0xa676d0
