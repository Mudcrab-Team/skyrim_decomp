// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; 2013 map names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// SkyrimVM, RelayEvent, impl, MagicTarget::ForEachActiveEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScript, IVirtualMachine, IObjectHandlePolicy, VMHandle, IFunctionArguments, ISendEventFilter, TESObjectREFR, Actor, MagicTarget, BSFixedString, FormType, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine and IObjectHandlePolicy virtual slot names: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext: SYMBOLS(tesv-2013-map)
// ReferenceEventRelay, ActiveEffectRelay, RelayTargetVisitor, ActiveEffectVisitor: STANDIN GUESS(low)
// HasEventRelayTargets, ForEachRelayTarget, kScriptMemoryContext, g_memoryContext_tls_0x768, magicTarget, and functor members: GUESS(low)
#pragma once

#include <cstdint>

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_other);
    ~BSFixedString();

private:
    const void* entry; // 00
};

using VMHandle = std::uint64_t;
enum class FormType : std::uint8_t { Reference = 0x3D, ActorCharacter = 0x3E };

namespace BSScript
{
    class IFunctionArguments;
    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();  // 00
        virtual bool HandleIsType(std::uint32_t a_type, VMHandle a_handle) const = 0;  // 01
        virtual bool IsHandleObjectAvailable(VMHandle a_handle) const = 0;            // 02
        virtual VMHandle EmptyHandle() const = 0;                                      // 03
        virtual VMHandle GetHandleForObject(std::uint32_t a_type, const void* a_object) const = 0; // 04
        virtual bool HasParent(VMHandle a_handle) const = 0;                           // 05
        virtual VMHandle GetParentHandle(VMHandle a_handle) const = 0;                 // 06
        virtual VMHandle GetHandleScriptsMovedFrom(VMHandle a_handle) const = 0;       // 07
        virtual void* GetObjectForHandle(std::uint32_t a_type, VMHandle a_handle) const = 0; // 08
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void SetLinkedCallback() = 0; // 01
        virtual void TraceStack() = 0; // 02
        virtual void FormatAndPostMessage() = 0; // 03
        virtual void Update() = 0; // 04
        virtual void UpdateTasklets() = 0; // 05
        virtual void SetOverstressed() = 0; // 06
        virtual void IsCompletelyFrozen() = 0; // 07
        virtual void RegisterObjectType() = 0; // 08
        virtual void GetScriptObjectType1() = 0; // 09
        virtual void GetScriptObjectType2() = 0; // 0A
        virtual void GetScriptObjectTypeNoLoad1() = 0; // 0B
        virtual void GetScriptObjectTypeNoLoad2() = 0; // 0C
        virtual void GetTypeIDForScriptObject() = 0; // 0D
        virtual void GetScriptObjectsWithATypeID() = 0; // 0E
        virtual void GetParentNativeType() = 0; // 0F
        virtual void TypeIsValid() = 0; // 10
        virtual void ReloadType() = 0; // 11
        virtual void TasksToJobs() = 0; // 12
        virtual void CalculateFullReloadList() = 0; // 13
        virtual void CreateObject1() = 0; // 14
        virtual void CreateObject2() = 0; // 15
        virtual void CreateArray1() = 0; // 16
        virtual void CreateArray2() = 0; // 17
        virtual void BindNativeMethod() = 0; // 18
        virtual void SetCallableFromTasklets1() = 0; // 19
        virtual void SetCallableFromTasklets2() = 0; // 1A
        virtual void ForEachBoundObject() = 0; // 1B
        virtual void FindBoundObject() = 0; // 1C
        virtual void MoveBoundObjects() = 0; // 1D
        virtual void ResetAllBoundObjects() = 0; // 1E
        virtual void CastObject() = 0; // 1F
        virtual void SetPropertyValue() = 0; // 20
        virtual void GetPropertyValue() = 0; // 21
        virtual void GetVariableValue1() = 0; // 22
        virtual void GetVariableValue2() = 0; // 23
        virtual void SendEvent() = 0; // 24
        virtual void SendEventAll() = 0; // 25
        virtual void DispatchStaticCall() = 0; // 26
        virtual void DispatchMethodCall1() = 0; // 27
        virtual void DispatchMethodCall2() = 0; // 28
        virtual void DispatchUnboundMethodCall() = 0; // 29
        virtual void IsWaitingOnLatent() = 0; // 2A
        virtual void ReturnFromLatent() = 0; // 2B
        virtual void GetErrorLogger() = 0; // 2C
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0; // 2D
    };
}

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

class SkyrimVM
{
public:
    struct ISendEventFilter;

    struct RelayTargetVisitor
    {
        virtual ~RelayTargetVisitor() {}
        virtual bool Visit(void* a_target) = 0;
    };

    struct alignas(16) ReferenceEventRelay : RelayTargetVisitor
    {
        ReferenceEventRelay(const BSFixedString& a_event, BSScript::IFunctionArguments* a_args,
            BSScript::IVirtualMachine* a_vm, ISendEventFilter* a_filter) :
            event(a_event), args(a_args), vm(a_vm), filter(a_filter) {}
        virtual ~ReferenceEventRelay() = default;
        bool Visit(void* a_target) override;

        BSFixedString event;                // 08
        BSScript::IFunctionArguments* args;  // 10
        BSScript::IVirtualMachine* vm;       // 18
        ISendEventFilter* filter;            // 20
    };

    struct ActiveEffectVisitor
    {
        virtual ~ActiveEffectVisitor() {}
        virtual bool Visit(void* a_effect) = 0;
    };

    struct alignas(16) ActiveEffectRelay : ActiveEffectVisitor
    {
        ActiveEffectRelay(const BSFixedString& a_event, BSScript::IFunctionArguments* a_args,
            BSScript::IVirtualMachine* a_vm, ISendEventFilter* a_filter) :
            event(a_event), args(a_args), vm(a_vm), filter(a_filter) {}
        virtual ~ActiveEffectRelay() = default;
        bool Visit(void* a_effect) override;

        BSFixedString event;                // 08
        BSScript::IFunctionArguments* args;  // 10
        BSScript::IVirtualMachine* vm;       // 18
        ISendEventFilter* filter;            // 20
    };

    void RelayEvent(VMHandle a_handle, const BSFixedString& a_event,
        BSScript::IFunctionArguments* a_args, ISendEventFilter* a_filter);

private:
    std::uint8_t unk000[0x210];         // 000
    BSScript::IVirtualMachine* impl;   // 210
};

class TESObjectREFR
{
public:
    bool HasEventRelayTargets() const;
    void ForEachRelayTarget(SkyrimVM::ReferenceEventRelay& a_visitor);

    std::uint8_t unk00[0x1A]; // 00
    FormType formType;      // 1A
    std::uint8_t unk1B[0x85]; // 1B
};

class MagicTarget
{
public:
    void ForEachActiveEffect(SkyrimVM::ActiveEffectRelay& a_visitor);
};

class Actor : public TESObjectREFR
{
public:
    MagicTarget magicTarget; // A0
};
