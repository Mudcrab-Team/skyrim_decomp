// Source exposure: mixed (pinned image listing; community headers; CrashLogger PDB names; Fallout 4 sibling, named by the origin check only).
// Code origin: original declaration view.
// Adapted bodies: SkyrimVM::SendAndRelayEvent is similar to CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141308a90.cpp:181 resembles TESObjectREFR::IncRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d99110.cpp:436 resembles TESObjectREFR::DecRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fb870.cpp:158 resembles ReferencePtr::~ReferencePtr (found by the origin check on the finished unit; the body here was on main before; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTEventSink_TESActivateEvent_::Handle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// kScriptMemoryContext, ArgumentList, SingleReferenceArguments, SendRegisteredEvent, SkyrimVM::Handle, ScriptEventName, ReportMissingEventName, entry: GUESS(low)
// SkyrimVM::impl: CRASHLOGGER_PDB(59818@2026.10.24)
// SkyrimVM, IFreezeQuery, IVirtualMachine, SendEvent, IFunctionArguments, BSFixedString, TESObjectREFR, VMHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActivateEvent, TESActivateEvent::objectActivated, TESActivateEvent::actionRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IObjectHandlePolicy, HandleIsType, IsHandleObjectAvailable, EmptyHandle, GetHandleForObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetObjectHandlePolicy1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, IncRefCount, DecRefCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"

using VMHandle = std::uint64_t;

class TESObjectREFR
{
public:
    void IncRefCount() { refObject.IncRefCount(); }
    void DecRefCount() { refObject.DecRefCount(); }

    std::uint8_t unk000[0x1A];
    std::uint8_t formType;     // 1A
    std::uint8_t unk01B[5];

private:
    class BSHandleRefObject
    {
    public:
        virtual ~BSHandleRefObject();
        virtual void DeleteThis();

        void IncRefCount() { _InterlockedIncrement(&refCount); }  // Atomically retain the referenced object.

        void DecRefCount()
        {
            if ((_InterlockedDecrement(&refCount) & refCountMask) == 0) {  // Atomically drop a reference and test for the last owner.
                DeleteThis();
            }
        }

    private:
        enum { refCountMask = 0x3FF };
        long refCount;  // 08
    };

    BSHandleRefObject refObject;  // 20
};

struct TESActivateEvent
{
    TESObjectREFR* objectActivated;  // 00
    TESObjectREFR* actionRef;         // 08
};

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_text);
    ~BSFixedString();

private:
    const char* entry;  // 00
};

void ReportMissingEventName();

// A script event name. The missing-name check is folded away when the name is a literal.
class ScriptEventName :
    public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) :
        BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

namespace BSScript
{
    class ArgumentList;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(ArgumentList& output) const = 0;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();
        virtual bool HandleIsType(std::uint32_t type, VMHandle handle) const;
        virtual bool IsHandleObjectAvailable(VMHandle handle) const;
        virtual VMHandle EmptyHandle() const;
        virtual VMHandle GetHandleForObject(std::uint32_t type, const TESObjectREFR* object) const;
    };

    // Earlier virtual slots are not used in this unit.
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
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
        virtual void SendEvent(VMHandle handle, const BSFixedString& eventName, IFunctionArguments* arguments);  // 24
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void Slot2B();
        virtual void Slot2C();
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1();  // 2D
    };

    class SingleReferenceArguments : public IFunctionArguments
    {
    public:
        SingleReferenceArguments(const TESActivateEvent& event, IVirtualMachine* vm)
            : reference(event.actionRef), vm(vm) {}

        bool operator()(ArgumentList& output) const override;

    private:
        // ReferencePtr, pointer: GUESS(low)
        class ReferencePtr
        {
        public:
            explicit ReferencePtr(TESObjectREFR* value) : pointer(value)
            {
                if (value) {
                    value->IncRefCount();
                }
                pointer = value;
            }

            ~ReferencePtr()
            {
                if (pointer) {
                    pointer->DecRefCount();
                }
            }

        private:
            TESObjectREFR* pointer;
        };

        ReferencePtr reference;    // 08
        IVirtualMachine* vm;       // 10
    };
}

// The allocation context the script system works in.
enum : std::uint32_t { kScriptMemoryContext = 20 };

class IFreezeQuery
{
public:
    virtual ~IFreezeQuery();
};

// Opaque gap covers the earlier event-sink subobjects in this declaration view.
// IFreezeQuery prefix view, virtual Slot placeholders: GUESS(low)
class VMSinkPrefix : public IFreezeQuery
{
private:
    std::uint8_t earlierBases[0x8];
};

class BSTEventSink_TESActivateEvent_
{
public:
    virtual ~BSTEventSink_TESActivateEvent_();
    virtual std::uint32_t Handle(const TESActivateEvent* event);
};

class SkyrimVM : public VMSinkPrefix, public BSTEventSink_TESActivateEvent_
{
public:
    std::uint32_t Handle(const TESActivateEvent* event) override;
    void SendRegisteredEvent(VMHandle handle, const BSFixedString& eventName,
        BSScript::IFunctionArguments* arguments, const void* filter);
    // SendAndRelayEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    void SendAndRelayEvent(VMHandle handle, const BSFixedString& eventName,
        BSScript::IFunctionArguments* arguments)
    {
        impl->SendEvent(handle, eventName, arguments);
        SendRegisteredEvent(handle, eventName, arguments, nullptr);
    }

    std::uint8_t unk018[0x1F8];
    BSScript::IVirtualMachine* impl;  // 210
};
